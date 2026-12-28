// 大理一陽指 - 人在江湖復刻武功 (源自 mcsk_14)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "一陽單指", "force": 100, "damage": 100, "dodge": 130, "parry": 130, "level": 0, "type": "癱瘓", "action": "$N攻勢備乏，單指一向，使出絕學一「陽單指」，呼的一道金氣向$n的$l貫穿而去去" ]),
    ([ "name": "陽關三疊", "force": 200, "damage": 100, "dodge": 90, "parry": 100, "level": 50, "type": "癱瘓", "action": "$N單指一向，一招「陽關三疊」連發三氣，呼的三道金氣向$n的$l貫穿而去去" ]),
    ([ "name": "魯陽返日", "force": 300, "damage": 150, "dodge": 80, "parry": 100, "level": 100, "type": "癱瘓", "action": "$N一招「魯陽返日」，側身反向，霎時一到氣往$n的$l貫穿而去去" ]),
    ([ "name": "陽春白雪", "force": 300, "damage": 250, "dodge": 70, "parry": 100, "level": 150, "type": "癱瘓", "action": "$N盡灌全身內力，「陽春白雪」一出，一道凜冽金氣向$n的$l貫穿而去去" ]),
    ([ "name": "陽鉤揮天", "force": 500, "damage": 300, "dodge": 70, "parry": 80, "level": 200, "type": "癱瘓", "action": "$N使出一式「陽鉤揮天」，一到金氣霎時出現在$n得背後，向$n的$l貫穿而去去" ]),
    ([ "name": "烈日驕陽", "force": 500, "damage": 250, "dodge": 70, "parry": 70, "level": 250, "type": "癱瘓", "action": "$N攻勢備乏，單指一向，使出「烈日驕陽」，呼的一道金氣向$n的$l貫穿而去去" ]),
    ([ "name": "丹鳳朝", "force": 600, "damage": 300, "dodge": 70, "parry": 60, "level": 250, "type": "癱瘓", "action": "$N使出一式「丹鳳朝」，一到金氣霎時出現在$n得背後，向$n的$l貫穿而去去" ]),
    ([ "name": "陰陽交錯", "force": 600, "damage": 250, "dodge": 60, "parry": 60, "level": 250, "type": "癱瘓", "action": "$N狂催內力，使出一式「陰陽交錯」，兩道氣指一虛一假，向$n直貫" ]),
    ([ "name": "三陽開泰", "force": 700, "damage": 100, "dodge": 60, "parry": 60, "level": 300, "type": "癱瘓", "action": "$N使出一式「三陽開泰」，雙手齊出，一手三道金光出現在$n得眼前，向$n的$l貫穿而去去" ]),
    ([ "name": "九陽滅天", "force": 900, "damage": 300, "dodge": 60, "parry": 60, "level": 350, "type": "癱瘓", "action": "$N一躍飛天，使出一式「九陽滅天」，數十道氣劍指，如九陽皆落般，密密麻麻包圍著$n" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練大理一陽指。\n");
    if( (int)me->query("max_jingli") < 100 ) return notify_fail("你的精力還不夠，不能練大理一陽指。\n");
    if( me->query_temp("weapon") ) return notify_fail("大理一陽指必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-mcsk-14", 1);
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
    "$n使出一式大理一陽指，將來招盪開。\n",
    "$n身形微側，以大理一陽指護住全身。\n",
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
    lv = me->query_skill("rjh-mcsk-14", 1);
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
