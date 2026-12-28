// 黑白拳法 - 人在江湖復刻武功 (源自 Unarmed_7788)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "手忙腳亂", "force": 150, "damage": 100, "dodge": 130, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N使一式「手忙腳亂」，左腳亂抖，右掌亂揮，同時向$n的$l擊去" ]),
    ([ "name": "東倒西歪", "force": 180, "damage": 100, "dodge": 130, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N雙臀著地，一式「東倒西歪」，疾向$n的$l撞去" ]),
    ([ "name": "上吐下瀉", "force": 220, "damage": 100, "dodge": 120, "parry": 120, "level": 0, "type": "瘀傷", "action": "$N隱隱吐出青氣，一式「上吐下瀉」，幻成漫天碧綠的胃液，雨點般向$n擊去" ]),
    ([ "name": "胡天胡地", "force": 260, "damage": 110, "dodge": 110, "parry": 110, "level": 10, "type": "瘀傷", "action": "$N使一式「胡天胡地」，左掌發抖，右掌無力，猛地插往$n的$l" ]),
    ([ "name": "頭昏腦漲", "force": 260, "damage": 110, "dodge": 110, "parry": 110, "level": 10, "type": "瘀傷", "action": "$N搖頭晃腦，使出一式「頭昏腦漲」，脖子直伸，筆直地向$n的$l撞去" ]),
    ([ "name": "大吃大喝", "force": 300, "damage": 110, "dodge": 110, "parry": 110, "level": 30, "type": "瘀傷", "action": "$N嘴巴大開，使一式「大吃大喝」，牙齒帶著濃烈的酒氣，猛地往$n的$l咬去" ]),
    ([ "name": "亂七八糟", "force": 320, "damage": 120, "dodge": 100, "parry": 100, "level": 40, "type": "瘀傷", "action": "$N一式「亂七八糟」，四肢糾成一團，緩緩擊向$n的$l" ]),
    ([ "name": "嘻笑怒罵", "force": 360, "damage": 120, "dodge": 100, "parry": 100, "level": 60, "type": "瘀傷", "action": "$N突地一招「嘻笑怒罵」，表情帶著一陣傻笑，猛地劈往$n的$l" ]),
    ([ "name": "抱頭鼠竄", "force": 400, "damage": 130, "dodge": 90, "parry": 90, "level": 70, "type": "瘀傷", "action": "$N一式「抱頭鼠竄」，步法散亂地一陣亂竄，不覺已擊到$n的$l上" ]),
    ([ "name": "七嘴八舌", "force": 400, "damage": 130, "dodge": 80, "parry": 80, "level": 80, "type": "瘀傷", "action": "$N一式「七嘴八舌」，身形凝立不動，舌頭一伸一吐，看似簡單，卻令$n無法躲閃" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( me->query_temp("weapon") ) return notify_fail("黑白拳法必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-unarmed-7788", 1);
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
    "$n使出一式黑白拳法，將來招盪開。\n",
    "$n身形微側，以黑白拳法護住全身。\n",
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
    lv = me->query_skill("rjh-unarmed-7788", 1);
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
