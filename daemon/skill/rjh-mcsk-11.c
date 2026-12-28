// 寒冰軟棉掌 - 人在江湖復刻武功 (源自 mcsk_11)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "蕭冰化水", "force": 120, "damage": 100, "dodge": 130, "parry": 150, "level": 10, "type": "瘀傷", "action": "$N使出「蕭冰化水」一掌朝$n擊去，霎時掌勁化作寒氣慣入其中" ]),
    ([ "name": "寒冰刺骨", "force": 180, "damage": 150, "dodge": 120, "parry": 130, "level": 20, "type": "瘀傷", "action": "$N使出「寒冰刺骨」打出數掌，一一化作無數霄冰，往$n的$l擊去" ]),
    ([ "name": "遍地寒冰", "force": 250, "damage": 170, "dodge": 100, "parry": 110, "level": 50, "type": "瘀傷", "action": "$N使出「遍地寒冰」全身戰氣化作寒冰，團團包圍$n" ]),
    ([ "name": "一寒三凍", "force": 500, "damage": 230, "dodge": 90, "parry": 100, "level": 60, "type": "瘀傷", "action": "$N使出「一寒三凍」一掌出擊，三道至寒冰氣直擊$n" ]),
    ([ "name": "冰凍三尺", "force": 600, "damage": 300, "dodge": 70, "parry": 90, "level": 110, "type": "瘀傷", "action": "$N使出「冰凍三尺」以氣慣拳，一掌數倍，往$n的$l轟去" ]),
    ([ "name": "九天之寒", "force": 650, "damage": 350, "dodge": 60, "parry": 70, "level": 140, "type": "瘀傷", "action": "$N使出「九天之寒」一躍數丈，急催全身內力，九天寒氣向下狂壓$n" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 120 ) return notify_fail("你的內力還不夠，不能練寒冰軟棉掌。\n");
    if( (int)me->query("max_jingli") < 50 ) return notify_fail("你的精力還不夠，不能練寒冰軟棉掌。\n");
    if( me->query_skill("rjh-baseunarmed", 1) < 100 ) return notify_fail("你的基本拳腳火候太淺，不能練寒冰軟棉掌。\n");
    if( me->query_temp("weapon") ) return notify_fail("寒冰軟棉掌必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-mcsk-11", 1);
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
    "$n使出一式寒冰軟棉掌，將來招盪開。\n",
    "$n身形微側，以寒冰軟棉掌護住全身。\n",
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
    lv = me->query_skill("rjh-mcsk-11", 1);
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
