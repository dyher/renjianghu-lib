// 乾坤大挪移 - 人在江湖復刻武功 (源自 mcsk_08)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "左移右換", "force": 150, "damage": 10, "dodge": 20, "parry": 60, "level": 10, "type": "小傷", "action": "$N使出「左移右換」，$n運起乾坤大挪移，一道氣便擋回了攻擊。" ]),
    ([ "name": "逆反兩儀", "force": 300, "damage": 10, "dodge": 10, "parry": 40, "level": 80, "type": "小傷", "action": "$N使出「逆反兩儀」，$n一見情勢不利，運起乾坤大挪移，將攻擊反洩於地上。" ]),
    ([ "name": "亦陽亦陰", "force": 450, "damage": 10, "dodge": 10, "parry": 0, "level": 160, "type": "小傷", "action": "$N使出「亦陽亦陰」，$n反身以對，只見四周殺氣四起，硬是逼退了全部的攻擊。" ]),
    ([ "name": "乾坤易九天", "force": 650, "damage": 10, "dodge": 10, "parry": 0, "level": 240, "type": "小傷", "action": "$N使出「乾坤易九天」，$n左乾右坤，對於對方的攻擊一一擋開，硬是化解的攻勢。" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 250 ) return notify_fail("你的內力還不夠，不能練乾坤大挪移。\n");
    if( (int)me->query("max_jingli") < 250 ) return notify_fail("你的精力還不夠，不能練乾坤大挪移。\n");
    if( me->query_skill("rjh-baseparry", 1) < 90 ) return notify_fail("你的基本招架火候太淺，不能練乾坤大挪移。\n");
    if( me->query_temp("weapon") ) return notify_fail("乾坤大挪移必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-mcsk-08", 1);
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
    "$n使出一式乾坤大挪移，將來招盪開。\n",
    "$n身形微側，以乾坤大挪移護住全身。\n",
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
    lv = me->query_skill("rjh-mcsk-08", 1);
    if( lv < 1 ) lv = me->query_skill("parry", 1);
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
