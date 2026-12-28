// 降龍十八掌 - 人在江湖復刻武功 (源自 Unarmed_Xianglong)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "突如其來", "force": 160, "damage": 100, "dodge": 120, "parry": 120, "level": 0, "type": "瘀傷", "action": "$N使出「突如其來」，右掌從不可能的角度向$n的$l推出" ]),
    ([ "name": "見龍在田", "force": 200, "damage": 150, "dodge": 120, "parry": 120, "level": 10, "type": "瘀傷", "action": "$N右掌一招「見龍在田」，迅捷無比地劈向$n的$l" ]),
    ([ "name": "鴻漸于陸", "force": 220, "damage": 200, "dodge": 115, "parry": 115, "level": 15, "type": "瘀傷", "action": "$N雙掌施出一招「鴻漸于陸」，隱隱帶著風聲拍向$n的$l" ]),
    ([ "name": "雙龍取水", "force": 260, "damage": 200, "dodge": 115, "parry": 115, "level": 20, "type": "瘀傷", "action": "$N身形滑動，雙掌使一招「雙龍取水」一前一後按向$n的$l" ]),
    ([ "name": "飛龍在天", "force": 300, "damage": 200, "dodge": 110, "parry": 110, "level": 30, "type": "瘀傷", "action": "$N突然身形飛起，雙掌居高臨下一招「飛龍在天」拍向$n的$l" ]),
    ([ "name": "潛龍勿用", "force": 350, "damage": 200, "dodge": 110, "parry": 110, "level": 40, "type": "瘀傷", "action": "$N左掌聚成拳狀，右掌一招「潛龍勿用」緩緩推向$n的$l" ]),
    ([ "name": "羝羊觸蕃", "force": 400, "damage": 230, "dodge": 105, "parry": 105, "level": 50, "type": "瘀傷", "action": "$N使出「羝羊觸蕃」，雙掌由下往上擊向$n的$l" ]),
    ([ "name": "密雲不雨", "force": 450, "damage": 230, "dodge": 105, "parry": 105, "level": 60, "type": "瘀傷", "action": "$N使出「密雲不雨」，左掌封住$n的退路，右掌斜斜地劈向$l" ]),
    ([ "name": "神龍擺尾", "force": 500, "damage": 240, "dodge": 100, "parry": 100, "level": 70, "type": "瘀傷", "action": "$N左掌護胸，右掌使一招「神龍擺尾」上下晃動著擊向$n的$l" ]),
    ([ "name": "或躍在淵", "force": 540, "damage": 240, "dodge": 100, "parry": 100, "level": 80, "type": "瘀傷", "action": "$N使出「或躍在淵」，向$n的$l連拍數掌" ]),
    ([ "name": "利涉大川", "force": 590, "damage": 240, "dodge": 90, "parry": 90, "level": 90, "type": "瘀傷", "action": "$N施出一招「利涉大川」，右掌插腰，左掌劈向$n的$l" ]),
    ([ "name": "魚躍于淵", "force": 640, "damage": 240, "dodge": 90, "parry": 90, "level": 100, "type": "瘀傷", "action": "$N使出「魚躍于淵」，身形飛起，雙掌並在一起向$n的$l劈下" ]),
    ([ "name": "時乘六龍", "force": 690, "damage": 250, "dodge": 90, "parry": 90, "level": 110, "type": "瘀傷", "action": "$N雙掌立起，使出「時乘六龍」向$n連砍六下" ]),
    ([ "name": "震驚百里", "force": 730, "damage": 250, "dodge": 80, "parry": 80, "level": 120, "type": "重擊", "action": "$N大吼一聲，雙掌使出「震驚百里」，不顧一切般擊向$n" ]),
    ([ "name": "履霜冰至", "force": 770, "damage": 250, "dodge": 80, "parry": 80, "level": 130, "type": "重擊", "action": "$N門戶大開，一招「履霜冰至」向$n的$l劈去" ]),
    ([ "name": "龍戰于野", "force": 820, "damage": 250, "dodge": 70, "parry": 70, "level": 140, "type": "重擊", "action": "$N腳下一轉，突然欺到$n身前，一招「龍戰于野」拍向$n的$l" ]),
    ([ "name": "損則有孚", "force": 850, "damage": 300, "dodge": 70, "parry": 70, "level": 150, "type": "重擊", "action": "$N使出「損則有孚」，雙掌軟綿綿地拍向$n的$l" ]),
    ([ "name": "亢龍有悔", "force": 870, "damage": 350, "dodge": 60, "parry": 60, "level": 160, "type": "重擊", "action": "$N雙掌平平提到胸前，神色沉重的緩緩施出「亢龍有悔」推向$n的$l" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練降龍十八掌。\n");
    if( me->query_skill("rjh-force-huntian", 1) < 20 ) return notify_fail("你的混天氣功火候太淺，不能練降龍十八掌。\n");
    if( me->query_temp("weapon") ) return notify_fail("降龍十八掌必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-unarmed-xianglong", 1);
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
    "$n使出一式降龍十八掌，將來招盪開。\n",
    "$n身形微側，以降龍十八掌護住全身。\n",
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
    lv = me->query_skill("rjh-unarmed-xianglong", 1);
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
