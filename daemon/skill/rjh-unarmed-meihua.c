// 梅花掌 - 人在江湖復刻武功 (源自 Unarmed_Meihua)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "輕解羅裳", "force": 110, "damage": 110, "dodge": 90, "parry": 90, "level": 0, "type": "瘀傷", "action": "$N使一招「輕解羅裳」，對準$n的右臂輕飄飄的推出一掌" ]),
    ([ "name": "獨上蘭舟", "force": 110, "damage": 130, "dodge": 90, "parry": 90, "level": 10, "type": "瘀傷", "action": "$N揚起右手，一招「獨上蘭舟」便往$n的頭部擊去" ]),
    ([ "name": "月滿西樓", "force": 140, "damage": 180, "dodge": 80, "parry": 80, "level": 20, "type": "瘀傷", "action": "$N左手虛晃，右手「月滿西樓」往$n的胸部推去" ]),
    ([ "name": "雁字回時", "force": 170, "damage": 230, "dodge": 70, "parry": 70, "level": 30, "type": "瘀傷", "action": "$N左手微分，右手一長使出一招「雁字回時」擊向$n的要害" ]),
    ([ "name": "兩處閒愁", "force": 220, "damage": 270, "dodge": 60, "parry": 60, "level": 40, "type": "瘀傷", "action": "$N左手虛晃，右掌飄飄，一招「兩處閒愁」擊向$n的腹部" ]),
    ([ "name": "才下眉頭", "force": 230, "damage": 330, "dodge": 50, "parry": 50, "level": 50, "type": "瘀傷", "action": "$N右手在$n面前劃過，隨後一招「才下眉頭」左掌擊向$n" ]),
    ([ "name": "卻上心頭", "force": 250, "damage": 400, "dodge": 45, "parry": 45, "level": 60, "type": "瘀傷", "action": "$N雙掌平推，一招「卻上心頭」擊向$n" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 50 ) return notify_fail("你的內力還不夠，不能練梅花掌。\n");
    if( me->query_skill("rjh-baseforce", 1) < 20 ) return notify_fail("你的基本內功火候太淺，不能練梅花掌。\n");
    if( me->query_temp("weapon") ) return notify_fail("梅花掌必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-unarmed-meihua", 1);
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
    "$n使出一式梅花掌，將來招盪開。\n",
    "$n身形微側，以梅花掌護住全身。\n",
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
    lv = me->query_skill("rjh-unarmed-meihua", 1);
    if( lv < 1 ) lv = me->query_skill("unarmed", 1);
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
