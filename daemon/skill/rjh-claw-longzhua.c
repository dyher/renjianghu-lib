// 龍爪手 - 人在江湖復刻武功 (源自 Claw_Longzhua)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "捕風式", "force": 100, "damage": 100, "dodge": 160, "parry": 120, "level": 0, "type": "瘀傷", "action": "$N使出龍字一式「捕風式」向$n的$l擊去" ]),
    ([ "name": "捉影式", "force": 150, "damage": 110, "dodge": 150, "parry": 120, "level": 10, "type": "瘀傷", "action": "$N使出飛字二式「捉影式」奔向$n的$l擊去" ]),
    ([ "name": "撫琴式", "force": 190, "damage": 110, "dodge": 140, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N使出鳳字三式「撫琴式」直擊$n的$l轟去" ]),
    ([ "name": "擊鼓式", "force": 240, "damage": 120, "dodge": 130, "parry": 110, "level": 30, "type": "瘀傷", "action": "$N使出舞字四式「擊鼓式」衝向$n的$l撞擊" ]),
    ([ "name": "批亢式", "force": 300, "damage": 140, "dodge": 120, "parry": 100, "level": 40, "type": "瘀傷", "action": "$N使出天字五式「批亢式」往 $n的$l擊去" ]),
    ([ "name": "掏虛式", "force": 350, "damage": 170, "dodge": 110, "parry": 100, "level": 50, "type": "瘀傷", "action": "$N使出下字六式「掏虛式」向$n的$l轟去" ]),
    ([ "name": "抱殘式", "force": 380, "damage": 200, "dodge": 110, "parry": 90, "level": 60, "type": "瘀傷", "action": "$N使出無字七式「抱殘式」直衝$n的$l擊去" ]),
    ([ "name": "守缺式", "force": 430, "damage": 200, "dodge": 100, "parry": 90, "level": 70, "type": "瘀傷", "action": "$N使出敵字八式「守缺式」往$n的$l轟去" ]),
    ([ "name": "搶珠式", "force": 490, "damage": 230, "dodge": 100, "parry": 80, "level": 80, "type": "瘀傷", "action": "$N使出大字九式「搶珠式」向$n的$l擊去" ]),
    ([ "name": "奪劍式", "force": 550, "damage": 230, "dodge": 90, "parry": 80, "level": 90, "type": "瘀傷", "action": "$N使出日字十式「奪劍式」奔向$n的$l擊去" ]),
    ([ "name": "拿雲式", "force": 550, "damage": 270, "dodge": 80, "parry": 70, "level": 100, "type": "瘀傷", "action": "$N使出如字十一式「拿雲式」向$n的$l轟去" ]),
    ([ "name": "追日式", "force": 600, "damage": 300, "dodge": 70, "parry": 65, "level": 120, "type": "瘀傷", "action": "$N使出來字最終式「追日式」直衝$n的$l擊去" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練龍爪手。\n");
    if( me->query_skill("rjh-force-hunyuan", 1) < 20 ) return notify_fail("你的易筋經火候太淺，不能練龍爪手。\n");
    if( me->query_temp("weapon") ) return notify_fail("龍爪手必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-claw-longzhua", 1);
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
    "$n使出一式龍爪手，將來招盪開。\n",
    "$n身形微側，以龍爪手護住全身。\n",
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
    lv = me->query_skill("rjh-claw-longzhua", 1);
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
