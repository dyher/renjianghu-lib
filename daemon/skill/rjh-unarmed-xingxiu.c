// 星宿毒掌 - 人在江湖復刻武功 (源自 Unarmed_Xingxiu)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "千蛛毒", "force": 400, "damage": 100, "dodge": 110, "parry": 110, "level": 0, "type": "瘀傷", "action": "$N臉上露出詭異的笑容，緩緩使出「千蛛毒」，隱隱泛出綠色的雙掌掃向$n的$l" ]),
    ([ "name": "萬蠱毒", "force": 410, "damage": 110, "dodge": 100, "parry": 100, "level": 10, "type": "瘀傷", "action": "$N突然身形旋轉起來撲向$n，雙掌飛舞著，以狠毒的「萬蠱毒」拍向$n的$l" ]),
    ([ "name": "腐尸毒", "force": 420, "damage": 110, "dodge": 90, "parry": 90, "level": 30, "type": "瘀傷", "action": "$N將毒質運至右手，一招「腐尸毒」陰毒無比地抓向$n的$l" ]),
    ([ "name": "陰尸毒", "force": 450, "damage": 200, "dodge": 70, "parry": 70, "level": 50, "type": "瘀傷", "action": "$N使出「陰尸毒」的雙掌挾著一股腥臭之氣拍向$n的$l" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 60 ) return notify_fail("你的內力還不夠，不能練星宿毒掌。\n");
    if( me->query_skill("rjh-force-huagong", 1) < 10 ) return notify_fail("你的化功大法火候太淺，不能練星宿毒掌。\n");
    if( me->query_temp("weapon") ) return notify_fail("星宿毒掌必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-unarmed-xingxiu", 1);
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
    "$n使出一式星宿毒掌，將來招盪開。\n",
    "$n身形微側，以星宿毒掌護住全身。\n",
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
    lv = me->query_skill("rjh-unarmed-xingxiu", 1);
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
