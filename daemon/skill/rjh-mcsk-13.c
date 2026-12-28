// 黯然銷魂掌 - 人在江湖復刻武功 (源自 mcsk_13)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "杞人憂天", "force": 150, "damage": 110, "dodge": 120, "parry": 0, "level": 0, "type": "重擊", "action": "$N抬頭向天，渾若不見，使出一招杞人憂天，呼的一掌向自己頭頂空空拍出，手掌斜下，掌力化成弧形，回散弱下往$n的$l打去" ]),
    ([ "name": "無中生有", "force": 150, "damage": 120, "dodge": 110, "parry": 0, "level": 10, "type": "重擊", "action": "$N使出一招無中生有，手足齊動，左掌右袖，雙足頭鎚，連得胸背腰腹皆有招式發出往$n的$l擊去" ]),
    ([ "name": "托泥帶水", "force": 200, "damage": 140, "dodge": 110, "parry": 0, "level": 20, "type": "重擊", "action": "$N使出「托泥帶水」右手雲袖飄動，宛若流水，左掌卻重滯之極，便似帶著幾千斤的泥沙往$n的$l拍去" ]),
    ([ "name": "心驚肉跳", "force": 200, "damage": 160, "dodge": 110, "parry": 0, "level": 30, "type": "重擊", "action": "$N往$N的身上打去，$N使出一招心驚肉跳全身肌肉顫動，同時胸口向內一吸，突然彈出，將$n的力量盡數彈回" ]),
    ([ "name": "徘徊空谷", "force": 250, "damage": 200, "dodge": 100, "parry": 0, "level": 40, "type": "重擊", "action": "$N使出一式徘徊空谷，身形陡變，往$n身旁直繞圓圈，突然一掌往$n的$l劈下" ]),
    ([ "name": "力不從心", "force": 300, "damage": 210, "dodge": 100, "parry": 0, "level": 50, "type": "重擊", "action": "$N使出一式力不從心，運起全身內勁直逼右掌，右掌呼!的一聲拍去便如狂風大海嘯一般的力道往$n的$l襲去" ]),
    ([ "name": "行屍走肉", "force": 300, "damage": 220, "dodge": 90, "parry": 0, "level": 60, "type": "重擊", "action": "$N使出「行屍走肉」突然使出一式倒行逆施，頭下腳上，倒過身子，往$n的$l拍去" ]),
    ([ "name": "倒行逆施", "force": 350, "damage": 230, "dodge": 90, "parry": 0, "level": 70, "type": "重擊", "action": "行屍走肉 $N使出「倒行逆施」使出一招行屍走肉，身形一晃一晃地往$n走去，$N突然轉身一掌往$n的$l打去" ]),
    ([ "name": "廢寢忘食", "force": 350, "damage": 240, "dodge": 80, "parry": 0, "level": 80, "type": "重擊", "action": "$N使出一式廢寢忘食，右掌直直拍出，掌勁忽隱忽現，忽時忽虛的往$n的$l擊去" ]),
    ([ "name": "孤形隻影", "force": 400, "damage": 250, "dodge": 80, "parry": 0, "level": 90, "type": "重擊", "action": "$N使出一式孤形隻影，以極快的速度躍上了$n的頭頂，手掌如蝶舞般毫無空隙的往$n的$l拍去" ]),
    ([ "name": "飲恨吞聲", "force": 450, "damage": 290, "dodge": 80, "parry": 0, "level": 100, "type": "重擊", "action": "$N使出一式飲恨吞聲，$N深深吸了一口長氣，喝!的一聲長嘯，握起拳掌將全身力量一並往$n的$l緩緩推去" ]),
    ([ "name": "六神不安", "force": 500, "damage": 300, "dodge": 80, "parry": 0, "level": 120, "type": "重擊", "action": "$N使出一式六神不安，御勁於掌，深深吸了一口氣，掌勁一吐向$n的$l連拍了六掌" ]),
    ([ "name": "窮途末路", "force": 550, "damage": 340, "dodge": 80, "parry": 0, "level": 140, "type": "重擊", "action": "$N使出一式窮途末路，身體直往後退，突然腳下一轉，已竄到了$n的身旁，右掌如閃電般快速地往$n的$l擊去" ]),
    ([ "name": "面無人色", "force": 600, "damage": 320, "dodge": 70, "parry": 0, "level": 160, "type": "內傷", "action": "$N使出一招面無人色，臉上喜怒哀樂，怪狀百出，$n一見，登時心神難以自制，此時$N突然一掌往$n的$l拍出" ]),
    ([ "name": "想入非非", "force": 650, "damage": 330, "dodge": 60, "parry": 30, "level": 180, "type": "內傷", "action": "$N使出一式想入非非，右掌一轉，左腳一跨，門戶大開，刷!的一聲，手足齊發，往$n的$l攻去" ]),
    ([ "name": "呆若木雞", "force": 750, "damage": 340, "dodge": 50, "parry": 30, "level": 200, "type": "內傷", "action": "$N使出一式呆若木雞，一動也不動的站在原地，令$n百思不解，突然$N大吼一聲右掌帶著剛猛之勁往$n的$l拍去" ]),
    ([ "name": "魂不守舍，若有所失", "force": 900, "damage": 350, "dodge": 50, "parry": 30, "level": 250, "type": "內傷", "action": "$N使出「魂不守舍，若有所失」忽然想起終日心中忐忑的心上人，霎時雙手下放，雙目緊閉，以畢生之功力聚於天地，猛然一道混天正氣射入$n體內" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練黯然銷魂掌。\n");
    if( (int)me->query("max_jingli") < 100 ) return notify_fail("你的精力還不夠，不能練黯然銷魂掌。\n");
    if( me->query_temp("weapon") ) return notify_fail("黯然銷魂掌必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-mcsk-13", 1);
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
    "$n使出一式黯然銷魂掌，將來招盪開。\n",
    "$n身形微側，以黯然銷魂掌護住全身。\n",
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
    lv = me->query_skill("rjh-mcsk-13", 1);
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
