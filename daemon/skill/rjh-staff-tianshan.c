// 天山杖法 - 人在江湖復刻武功 (源自 Staff_Tianshan)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "冰河開凍", "force": 100, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "瘀傷", "action": "$N使出一招「冰河開凍」，手中$w大開大闔掃向$n的$l" ]),
    ([ "name": "山風凜冽", "force": 110, "damage": 130, "dodge": 95, "parry": 95, "level": 10, "type": "瘀傷", "action": "$N手中$w陣陣風響，一招「山風凜冽」向$n的$l攻去" ]),
    ([ "name": "天山雪崩", "force": 110, "damage": 150, "dodge": 90, "parry": 90, "level": 20, "type": "瘀傷", "action": "$N舉起$w，居高臨下使一招「天山雪崩」砸向$n的$l" ]),
    ([ "name": "殘陽照雪", "force": 120, "damage": 200, "dodge": 80, "parry": 90, "level": 30, "type": "瘀傷", "action": "$N一招「殘陽照雪」，縱身飄開數尺，手中$w砸向$n的$l" ]),
    ([ "name": "回光幻電", "force": 120, "damage": 250, "dodge": 70, "parry": 70, "level": 40, "type": "瘀傷", "action": "$N使一招「回光幻電」，手中$w幻一條疾光點向$n的$l" ]),
    ([ "name": "風霜碎影", "force": 120, "damage": 300, "dodge": 70, "parry": 70, "level": 50, "type": "瘀傷", "action": "$N使出的「風霜碎影」，$w連揮杖影霍霍劈向$n的$l" ]),
    ([ "name": "斷石狼煙", "force": 130, "damage": 350, "dodge": 70, "parry": 65, "level": 60, "type": "瘀傷", "action": "$N的$w憑空一指，一招「斷石狼煙」點向$n的$l" ]),
    ([ "name": "長空雷隱", "force": 140, "damage": 400, "dodge": 65, "parry": 65, "level": 70, "type": "瘀傷", "action": "$N縱身一躍，手中$w一招「長空雷隱」對準$n的$l掃去" ]),
    ([ "name": "冰谷初虹", "force": 150, "damage": 450, "dodge": 60, "parry": 60, "level": 80, "type": "瘀傷", "action": "$N手中$w中宮直進，一式「冰谷初虹」對準$n的$l點去" ]),
    ([ "name": "峰回路轉", "force": 200, "damage": 550, "dodge": 50, "parry": 50, "level": 100, "type": "瘀傷", "action": "$N一招「峰回路轉」，$w左右迂回向$n的$l點去" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 80 ) return notify_fail("你的內力還不夠，不能練天山杖法。\n");
    if( !me->query_temp("weapon") ) return notify_fail("你必須使用適當的武器。\n");
    if( me->query_temp("weapon")->query("skill_type") != "staff" ) return notify_fail("你使用的武器不對。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "parry" || usage == "staff";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-staff-tianshan", 1);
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
    "$n使出一式天山杖法，將來招盪開。\n",
    "$n身形微側，以天山杖法護住全身。\n",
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
    lv = me->query_skill("rjh-staff-tianshan", 1);
    if( lv < 1 ) lv = me->query_skill("staff", 1);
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
