// 基本短兵 - 人在江湖復刻武功 (源自 BaseShort)
#include <ansi.h>
inherit SKILL;

// 原版 BaseShort.txt 招式表全量 9 招（原版無招名，以序號命名；數值原值）
mapping *rjh_moves = ({
    ([ "name": "基本短兵·1", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "砍傷", "action": "$N手中$w一式「基本短兵·1」，貼身斬向$n的$l" ]),
    ([ "name": "基本短兵·2", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "砍傷", "action": "$N手中$w一式「基本短兵·2」，貼身斬向$n的$l" ]),
    ([ "name": "基本短兵·3", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "砍傷", "action": "$N手中$w一式「基本短兵·3」，貼身斬向$n的$l" ]),
    ([ "name": "基本短兵·4", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "砍傷", "action": "$N手中$w一式「基本短兵·4」，貼身斬向$n的$l" ]),
    ([ "name": "基本短兵·5", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "刺傷", "action": "$N手中$w一式「基本短兵·5」，貼身刺向$n的$l" ]),
    ([ "name": "基本短兵·6", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "刺傷", "action": "$N手中$w一式「基本短兵·6」，貼身刺向$n的$l" ]),
    ([ "name": "基本短兵·7", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "砍傷", "action": "$N手中$w一式「基本短兵·7」，貼身斬向$n的$l" ]),
    ([ "name": "基本短兵·8", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "挫傷", "action": "$N手中$w一式「基本短兵·8」，貼身砸向$n的$l" ]),
    ([ "name": "基本短兵·9", "force": 0, "damage": 100, "dodge": 100, "parry": 100, "level": 0, "type": "砍傷", "action": "$N手中$w一式「基本短兵·9」，貼身斬向$n的$l" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

// 原版 BaseShort.txt：招式 9 招、輕功數 0、招架數 0
int query_rjh_dodge_num() { return 0; }
int query_rjh_parry_num() { return 0; }

int valid_learn(object me)
{
    if( !me->query_temp("weapon") ) return notify_fail("你必須使用適當的武器。\n");
    if( me->query_temp("weapon")->query("skill_type") != "dagger" ) return notify_fail("你使用的武器不對。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "dagger" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-baseshort", 1);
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
    "$n使出一式基本短兵，將來招盪開。\n",
    "$n身形微側，以基本短兵護住全身。\n",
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
    lv = me->query_skill("rjh-baseshort", 1);
    if( lv < 1 ) lv = me->query_skill("dagger", 1);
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
