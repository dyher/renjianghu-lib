// 峨眉劍法 - 人在江湖復刻武功 (源自 Sword_Emei)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "順水推舟", "force": 100, "damage": 100, "dodge": 100, "parry": 110, "level": 0, "type": "割傷", "action": "$N使一招「順水推舟」,手中$w斬向$n" ]),
    ([ "name": "風霜碎影", "force": 110, "damage": 120, "dodge": 80, "parry": 100, "level": 10, "type": "刺傷", "action": "$N一招「風霜碎影」,$w向$n右臂刺去" ]),
    ([ "name": "舉案齊眉", "force": 120, "damage": 200, "dodge": 60, "parry": 90, "level": 40, "type": "刺傷", "action": "$N手中$w中宮直進，一式「舉案齊眉」對準$n刺出一劍" ]),
    ([ "name": "月移花影", "force": 140, "damage": 250, "dodge": 50, "parry": 80, "level": 70, "type": "刺傷", "action": "$N手中$w一招「月移花影」,斜刺向$w" ]),
    ([ "name": "九品蓮台", "force": 170, "damage": 300, "dodge": 40, "parry": 70, "level": 80, "type": "刺傷", "action": "$N的$w憑空一指，一招「九品蓮台」刺向$n" ]),
    ([ "name": "仙女散花", "force": 170, "damage": 400, "dodge": 30, "parry": 70, "level": 100, "type": "刺傷", "action": "$N舞動$w,一招「仙女散花」夾著閃閃劍光刺向$w" ]),
    ([ "name": "浩氣清英", "force": 170, "damage": 450, "dodge": 30, "parry": 70, "level": 130, "type": "割傷", "action": "$N身形一轉，一招「浩氣清英」$w斬向$w" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 50 ) return notify_fail("你的內力還不夠，不能練峨眉劍法。\n");
    if( me->query_skill("rjh-force-emei", 1) < 10 ) return notify_fail("你的峨眉氣功火候太淺，不能練峨眉劍法。\n");
    if( !me->query_temp("weapon") ) return notify_fail("你必須使用適當的武器。\n");
    if( me->query_temp("weapon")->query("skill_type") != "sword" ) return notify_fail("你使用的武器不對。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "parry" || usage == "sword";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-sword-emei", 1);
    mapping *ok = ({});
    mapping m;
    int i;
    for( i = 0; i < sizeof(rjh_moves); i++ )
        if( rjh_moves[i]["level"] <= lv ) ok += ({ rjh_moves[i] });
    if( !sizeof(ok) ) ok = ({ rjh_moves[0] });
    m = ok[random(sizeof(ok))];
    return ([
        "action": m["action"],
        "damage": (m["damage"] >= 100 ? (m["damage"] - 100) / 4 : (m["damage"] - 100)),
        "force": (m["force"] >= 100 ? (m["force"] - 100) / 4 : (m["force"] - 100)),
        "dodge": m["dodge"],
        "parry": m["parry"],
        "damage_type": m["type"],
    ]);
}

string *parry_msg = ({
    "$n使出一式峨眉劍法，將來招盪開。\n",
    "$n身形微側，以峨眉劍法護住全身。\n",
});

string query_parry_msg(object weapon) { return parry_msg[random(sizeof(parry_msg))]; }

int perform_action(object me, string arg)
{
    object target = 0;
    object *list;
    mapping m = 0, *ok = ({});
    int i, lv, dmg, cost;
    string want = 0, act, wname;
    object wp;

    if( me->is_busy() ) return notify_fail("(你上一個動作尚未完成。)\n");
    if( arg && sizeof(arg) ) {
        // 先看是不是招式名稱
        for( i = 0; i < sizeof(rjh_moves); i++ )
            if( rjh_moves[i]["name"] == arg ) { want = arg; break; }
        if( !want ) target = present(arg, environment(me));
    }
    if( !objectp(target) ) {
        list = all_inventory(environment(me));
        for( i = 0; i < sizeof(list); i++ ) {
            if( objectp(list[i]) && list[i]->is_character() && list[i] != me && living(list[i]) ) {
                target = list[i];
                break;
            }
        }
    }
    lv = me->query_skill("rjh-sword-emei", 1);
    if( lv < 1 ) lv = me->query_skill("sword", 1);
    if( lv < 1 ) lv = 10;
    for( i = 0; i < sizeof(rjh_moves); i++ ) {
        if( rjh_moves[i]["level"] <= lv && (!want || rjh_moves[i]["name"] == want) )
            ok += ({ rjh_moves[i] });
    }
    if( !sizeof(ok) ) ok = ({ rjh_moves[0] });
    m = ok[random(sizeof(ok))];
    cost = 3 + m["force"] / 25;
    if( (int)me->query("force") < cost )
        return notify_fail("你的內力不足，無法施展「" + m["name"] + "」。\n");
    me->add("force", -cost);
    dmg = m["damage"] / 4 + lv + random(10 + lv / 2);
    me->start_busy(1);
    wp = me->query_temp("weapon");
    wname = objectp(wp) ? wp->name() : "拳腳";
    act = replace_string(m["action"], "$w", wname);
    act = replace_string(act, "$l", "要害");
    act = replace_string(act, "$p", objectp(target) ? (me->query("gender") == "女性" ? "她" : "他") : "旁人");
    if( objectp(target) && target != me ) {
        message_vision(HIC + act + "！\n" NOR, me, target);
        target->receive_damage("kee", dmg, me);
        me->fight_ob(target);
        target->fight_ob(me);
    } else {
        message_vision(HIC + act + "！\n" NOR, me);
    }
    return 1;
}
