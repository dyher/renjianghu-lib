// 太華扇 - 人在江湖復刻武功 (源自 Shan_Taihwa)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "清日出嶺光入扉", "force": 100, "damage": 110, "dodge": 90, "parry": 90, "level": 0, "type": "瘀傷", "action": "$N使出一招「清日出嶺光入扉」$w化作日光一道，自掌嶺翻出灑向$n$l而去！" ]),
    ([ "name": "翠影紅霞朝映日", "force": 100, "damage": 130, "dodge": 80, "parry": 80, "level": 10, "type": "瘀傷", "action": "$N使「翠影紅霞朝映日」這招。身化翠影一道，扇化紅霞滿天向$n$l拍落！" ]),
    ([ "name": "耀如羿射九日落", "force": 110, "damage": 150, "dodge": 70, "parry": 70, "level": 20, "type": "瘀傷", "action": "$N躍上半空，身形急轉急落一招「耀如羿射九日落」發出。$w化作九道紅影拍向$n$l而去" ]),
    ([ "name": "雲破月來花弄影", "force": 110, "damage": 170, "dodge": 60, "parry": 60, "level": 30, "type": "瘀傷", "action": "$N闔扇一式「雲破月來花弄影」刺出。扇葉自途中分展，亂如花散般蓋向$n去！" ]),
    ([ "name": "無以言盡月逝時", "force": 120, "damage": 190, "dodge": 60, "parry": 60, "level": 40, "type": "瘀傷", "action": "$N一招「無以言盡月逝時」隨輕嘆出手。$w帶著三分惆悵七分無奈掃向$n$l！" ]),
    ([ "name": "夜月幽夢攬一簾", "force": 120, "damage": 210, "dodge": 60, "parry": 60, "level": 50, "type": "瘀傷", "action": "$N平推扇起一式「夜月幽夢攬一簾」$w含幽帶夢般悠悠掃向$n的$l！" ]),
    ([ "name": "日色欲盡花含煙", "force": 130, "damage": 230, "dodge": 50, "parry": 50, "level": 60, "type": "瘀傷", "action": "$N一招「日色欲盡花含煙」使出。$w如花間白霧般飄邈輕柔的對$n$l舞去！" ]),
    ([ "name": "月如無恨月常圓", "force": 130, "damage": 250, "dodge": 50, "parry": 50, "level": 70, "type": "瘀傷", "action": "$N揚扇一式「月如無恨月常圓」$w幻成無數道月弧，隨幽怨一股灌向$n的$l！" ]),
    ([ "name": "朝起初揚照殘月", "force": 150, "damage": 300, "dodge": 45, "parry": 45, "level": 80, "type": "瘀傷", "action": "$N以「朝起初揚照殘月」扇訣，令$w內的日月之氣交爭。激起一股澎湃的大能湧向$n去！" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( me->query_skill("rjh-basedodge", 1) < 20 ) return notify_fail("你的基本輕功火候太淺，不能練太華扇。\n");
    if( me->query_skill("rjh-otherliterate", 1) < 30 ) return notify_fail("你的讀書寫字火候太淺，不能練太華扇。\n");
    if( !me->query_temp("weapon") ) return notify_fail("你必須使用適當的武器。\n");
    if( me->query_temp("weapon")->query("skill_type") != "dagger" ) return notify_fail("你使用的武器不對。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-shan-taihwa", 1);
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
    "$n使出一式太華扇，將來招盪開。\n",
    "$n身形微側，以太華扇護住全身。\n",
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
    lv = me->query_skill("rjh-shan-taihwa", 1);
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
