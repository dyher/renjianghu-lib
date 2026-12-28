// 大風雲飛掌 - 人在江湖復刻武功 (源自 mcsk_04)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "大風雲飛掌起式", "force": 110, "damage": 100, "dodge": 80, "parry": 120, "level": 0, "type": "瘀傷", "action": "$N使出「大風雲飛掌起式」向$n的$l擊去" ]),
    ([ "name": "高谷凡風", "force": 130, "damage": 110, "dodge": 60, "parry": 110, "level": 10, "type": "瘀傷", "action": "$N使出「高谷凡風」往 $n的$l擊去" ]),
    ([ "name": "風湧八方", "force": 140, "damage": 120, "dodge": 50, "parry": 100, "level": 20, "type": "瘀傷", "action": "$N使出「風湧八方」直擊$n的$l轟去" ]),
    ([ "name": "狂風四起", "force": 150, "damage": 130, "dodge": 50, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N使出「狂風四起」向$n的$l擊去" ]),
    ([ "name": "怒海狂濤", "force": 160, "damage": 140, "dodge": 50, "parry": 100, "level": 40, "type": "瘀傷", "action": "$N使出「怒海狂濤」往$n的$l轟去" ]),
    ([ "name": "風起雲湧", "force": 200, "damage": 170, "dodge": 50, "parry": 100, "level": 50, "type": "瘀傷", "action": "$N使出「風起雲湧」向$n的$l擊去" ]),
    ([ "name": "大風雲飛掌七式", "force": 450, "damage": 200, "dodge": 30, "parry": 90, "level": 60, "type": "瘀傷", "action": "$N使出「大風雲飛掌七式」衝向$n的$l撞擊" ]),
    ([ "name": "大風雲飛掌終式", "force": 550, "damage": 270, "dodge": 30, "parry": 60, "level": 80, "type": "瘀傷", "action": "$N使出「大風雲飛掌終式」奔向$n的$l擊去" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 110 ) return notify_fail("你的內力還不夠，不能練大風雲飛掌。\n");
    if( me->query_skill("rjh-baseunarmed", 1) < 100 ) return notify_fail("你的基本拳腳火候太淺，不能練大風雲飛掌。\n");
    if( me->query_temp("weapon") ) return notify_fail("大風雲飛掌必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry" || usage == "blade";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-mcsk-04", 1);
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
    "$n使出一式大風雲飛掌，將來招盪開。\n",
    "$n身形微側，以大風雲飛掌護住全身。\n",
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
    lv = me->query_skill("rjh-mcsk-04", 1);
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
