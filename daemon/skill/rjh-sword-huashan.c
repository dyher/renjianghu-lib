// 華山劍法 - 人在江湖復刻武功 (源自 Sword_Huashan)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "白雲出岫", "force": 120, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "刺傷", "action": "$N一招「白雲出岫」，手中$w點向$n的$l" ]),
    ([ "name": "有鳳來儀", "force": 180, "damage": 120, "dodge": 90, "parry": 100, "level": 15, "type": "刺傷", "action": "$N使出「有鳳來儀」，$w閃爍不定，刺向$n的$l" ]),
    ([ "name": "天紳倒懸", "force": 280, "damage": 200, "dodge": 90, "parry": 90, "level": 40, "type": "刺傷", "action": "$N一招「天紳倒懸」，$w自上而下劃出一個大弧，向$n劈砍下去" ]),
    ([ "name": "白虹貫日", "force": 340, "damage": 350, "dodge": 80, "parry": 90, "level": 50, "type": "刺傷", "action": "$N向前跨上一步，手中$w使出「白虹貫日」直刺$n的$l" ]),
    ([ "name": "蒼松迎客", "force": 440, "damage": 400, "dodge": 70, "parry": 80, "level": 70, "type": "割傷", "action": "$N手中的$w一晃，使出「蒼松迎客」直刺$n的$l" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練華山劍法。\n");
    if( me->query_skill("rjh-force-zixia", 1) < 20 ) return notify_fail("你的紫霞神功火候太淺，不能練華山劍法。\n");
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
    int lv = me->query_skill("rjh-sword-huashan", 1);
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
    "$n使出一式華山劍法，將來招盪開。\n",
    "$n身形微側，以華山劍法護住全身。\n",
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
    lv = me->query_skill("rjh-sword-huashan", 1);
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
