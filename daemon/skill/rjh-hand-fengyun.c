// 風雲手 - 人在江湖復刻武功 (源自 Hand_Fengyun)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "風滿長空", "force": 130, "damage": 100, "dodge": 150, "parry": 120, "level": 0, "type": "瘀傷", "action": "$N舉起雙臂，畫出掌中乾坤使出一式「風滿長空」向$n的$l擊去" ]),
    ([ "name": "烈火騰雲", "force": 150, "damage": 110, "dodge": 150, "parry": 120, "level": 10, "type": "瘀傷", "action": "$N掌中運行內力雙手升出一團火球使出一式「烈火騰雲」丟向$n的$l過去" ]),
    ([ "name": "草深霧澤", "force": 180, "damage": 110, "dodge": 130, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N雙掌循勢狂舞，瞬間寒氣逼人發出一記「草深霧澤」打向$n的$l轟去" ]),
    ([ "name": "天目昭輝", "force": 230, "damage": 120, "dodge": 110, "parry": 110, "level": 30, "type": "瘀傷", "action": "$N調節呼吸雙手慢慢揮動，內力集於雙掌使出「天目昭輝」衝向$n的$l擊去" ]),
    ([ "name": "雷震四方", "force": 250, "damage": 140, "dodge": 110, "parry": 100, "level": 40, "type": "瘀傷", "action": "$N大聲怒吼聲震八方，隨即雙手使出一式「雷震四方」撲向$n的$l轟去" ]),
    ([ "name": "水到渠成", "force": 300, "damage": 170, "dodge": 100, "parry": 100, "level": 50, "type": "瘀傷", "action": "$N左手打出一記「烈火騰雲」右手發出一式「風滿長空」$n閃閉不及倒地不起$N連忙再出一式「水到渠成」向$n的$l擊去" ]),
    ([ "name": "山高林密", "force": 300, "damage": 200, "dodge": 90, "parry": 90, "level": 60, "type": "瘀傷", "action": "$N疾風奔走產生無數殘影$n眼花遼亂$N開掌一式「山高林密」轟向$n的$l重擊" ]),
    ([ "name": "地老天荒", "force": 300, "damage": 200, "dodge": 90, "parry": 85, "level": 75, "type": "瘀傷", "action": "$N闔上雙眼，口中發出陣陣哀嚎順間地動天驚，$N一起手式大喊可惡的臭賊$n納命來，狂發一招※地老天荒※殺向$n過去" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練風雲手。\n");
    if( me->query_skill("rjh-force-hunyuan", 1) < 20 ) return notify_fail("你的易筋經火候太淺，不能練風雲手。\n");
    if( me->query_temp("weapon") ) return notify_fail("風雲手必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-hand-fengyun", 1);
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
    "$n使出一式風雲手，將來招盪開。\n",
    "$n身形微側，以風雲手護住全身。\n",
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
    lv = me->query_skill("rjh-hand-fengyun", 1);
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
