// 大力金剛拳 - 人在江湖復刻武功 (源自 Cuff_Jingang)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "蓮花座", "force": 150, "damage": 100, "dodge": 110, "parry": 110, "level": 0, "type": "瘀傷", "action": "$N一式「蓮花座」向$n的$l擊去" ]),
    ([ "name": "烈火錐", "force": 180, "damage": 110, "dodge": 110, "parry": 110, "level": 10, "type": "瘀傷", "action": "$N使出一招「烈火錐」擊向$n的$l" ]),
    ([ "name": "八方雨", "force": 220, "damage": 110, "dodge": 100, "parry": 100, "level": 20, "type": "瘀傷", "action": "$N拳如驟雨傾盆，一式「八方雨」直向$n的$l轟去" ]),
    ([ "name": "掌心雷", "force": 300, "damage": 120, "dodge": 100, "parry": 100, "level": 40, "type": "瘀傷", "action": "$N打出一招「掌心雷」，向$n的$l擊去" ]),
    ([ "name": "五指山", "force": 350, "damage": 140, "dodge": 90, "parry": 90, "level": 50, "type": "瘀傷", "action": "$N一式「五指山」向$n的$l擊去" ]),
    ([ "name": "觀音渡", "force": 400, "damage": 170, "dodge": 90, "parry": 90, "level": 60, "type": "瘀傷", "action": "$N雙拳並出，施展出「觀音渡」向$n的$l打去" ]),
    ([ "name": "天龍唱", "force": 450, "damage": 200, "dodge": 80, "parry": 80, "level": 70, "type": "瘀傷", "action": "$N拳式大開大闔，一招威力剛猛的「天龍唱」向$n的$l擊去" ]),
    ([ "name": "如來笑", "force": 550, "damage": 230, "dodge": 70, "parry": 70, "level": 90, "type": "瘀傷", "action": "$N幻化出無數拳影，施展出「如來笑」朝$n的$l擊去" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 50 ) return notify_fail("你的內力還不夠，不能練大力金剛拳。\n");
    if( me->query_skill("rjh-force-hunyuan", 1) < 10 ) return notify_fail("你的易筋經火候太淺，不能練大力金剛拳。\n");
    if( me->query_temp("weapon") ) return notify_fail("大力金剛拳必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-cuff-jingang", 1);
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
    "$n使出一式大力金剛拳，將來招盪開。\n",
    "$n身形微側，以大力金剛拳護住全身。\n",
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
    lv = me->query_skill("rjh-cuff-jingang", 1);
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
