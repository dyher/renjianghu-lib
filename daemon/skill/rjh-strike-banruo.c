// 般若掌 - 人在江湖復刻武功 (源自 Strike_Banruo)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "橫空出世", "force": 150, "damage": 100, "dodge": 120, "parry": 120, "level": 0, "type": "瘀傷", "action": "$N一式「橫空出世」，雙掌間升起一團淡淡的白霧，緩緩推向$n的$l" ]),
    ([ "name": "長虹貫日", "force": 170, "damage": 100, "dodge": 110, "parry": 110, "level": 10, "type": "瘀傷", "action": "$N並指如劍，一式「長虹貫日」，疾向$n的$l戳去" ]),
    ([ "name": "雲斷秦嶺", "force": 200, "damage": 110, "dodge": 100, "parry": 100, "level": 20, "type": "瘀傷", "action": "$N使一式「雲斷秦嶺」，左掌微拂，右掌乍伸乍合，猛地插往$n的$l" ]),
    ([ "name": "鐵索攔江", "force": 250, "damage": 110, "dodge": 100, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N雙掌隱隱泛出青氣，一式「鐵索攔江」，幻成漫天碧綠的松針，雨點般向$n擊去" ]),
    ([ "name": "狂風卷地", "force": 300, "damage": 110, "dodge": 100, "parry": 100, "level": 40, "type": "瘀傷", "action": "$N身形往上一縱，使出一式「狂風卷地」，雙掌並攏，筆直地向$n的$l插去" ]),
    ([ "name": "懷中抱月", "force": 350, "damage": 120, "dodge": 100, "parry": 100, "level": 50, "type": "瘀傷", "action": "$N身形一變，使一式「懷中抱月」，雙掌帶著蕭剎的勁氣，猛地擊往$n的$l" ]),
    ([ "name": "高山流水", "force": 400, "damage": 120, "dodge": 90, "parry": 90, "level": 60, "type": "瘀傷", "action": "$N使一式「高山流水」，左掌凝重，右掌輕盈，同時向$n的$l擊去" ]),
    ([ "name": "摘星換斗", "force": 450, "damage": 120, "dodge": 90, "parry": 90, "level": 70, "type": "瘀傷", "action": "$N突地一招「摘星換斗」，雙掌挾著一陣風雷之勢，猛地劈往$n的$l" ]),
    ([ "name": "翻江攪海", "force": 500, "damage": 120, "dodge": 80, "parry": 80, "level": 80, "type": "瘀傷", "action": "$N一式「翻江攪海」，雙掌縵妙地一陣揮舞，不覺已擊到$n的$l上" ]),
    ([ "name": "金剛伏魔", "force": 550, "damage": 120, "dodge": 70, "parry": 70, "level": 100, "type": "瘀傷", "action": "$N一式「金剛伏魔」，身形凝立不動，雙掌一高一低，看似簡單，卻令$n無法躲閃" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練般若掌。\n");
    if( me->query_skill("rjh-force-hunyuan", 1) < 20 ) return notify_fail("你的易筋經火候太淺，不能練般若掌。\n");
    if( me->query_temp("weapon") ) return notify_fail("般若掌必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-strike-banruo", 1);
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
    "$n使出一式般若掌，將來招盪開。\n",
    "$n身形微側，以般若掌護住全身。\n",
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
    lv = me->query_skill("rjh-strike-banruo", 1);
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
