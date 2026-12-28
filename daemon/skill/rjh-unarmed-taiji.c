// 太極拳 - 人在江湖復刻武功 (源自 Unarmed_Taiji)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "攬雀尾", "force": 110, "damage": 110, "dodge": 130, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N使一招「攬雀尾」，雙手劃了個半圈，按向$n的$l" ]),
    ([ "name": "單鞭", "force": 110, "damage": 110, "dodge": 130, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N使一招「單鞭」，右手收置肋下，左手向外揮出，劈向$n的$l" ]),
    ([ "name": "提手上式", "force": 110, "damage": 110, "dodge": 130, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N左手回收，右手由鉤變掌，由右向左，使一招「提手上式」，向$n的$l打去" ]),
    ([ "name": "白鶴亮翅", "force": 150, "damage": 150, "dodge": 120, "parry": 120, "level": 10, "type": "瘀傷", "action": "$N雙手劃弧，右手向上，左手向下，使一招「白鶴亮翅」，分擊$n的面門和$l" ]),
    ([ "name": "摟膝拗步", "force": 150, "damage": 150, "dodge": 120, "parry": 120, "level": 10, "type": "瘀傷", "action": "$N左手由胸前向下，身體微轉，劃了一個大圈，使一招「摟膝拗步」，擊向$n的$l" ]),
    ([ "name": "手揮琵琶", "force": 150, "damage": 150, "dodge": 120, "parry": 120, "level": 10, "type": "瘀傷", "action": "$N左手由下上挑，右手內合，使一招「手揮琵琶」，向$n的$l打去" ]),
    ([ "name": "肘底看錘", "force": 190, "damage": 190, "dodge": 110, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N左手變掌橫于胸前，右拳由肘下穿出，一招「肘底看錘」，錘向$n的$l" ]),
    ([ "name": "海底針", "force": 190, "damage": 190, "dodge": 110, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N左腳前踏半步，右手使一招「海底針」，指由下向$n的$l戳去" ]),
    ([ "name": "閃通臂", "force": 190, "damage": 190, "dodge": 110, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N招「閃通臂」，左腳一個弓箭步，右手上舉向外撇出，向$n的$l揮去" ]),
    ([ "name": "斜飛式", "force": 250, "damage": 250, "dodge": 100, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N兩手由相對，轉而向左上右下分別揮出，右手使一招「斜飛式」，揮向$n的$l" ]),
    ([ "name": "白蛇吐信", "force": 250, "damage": 250, "dodge": 100, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N左手虛按，右手使一招「白蛇吐信」，向$n的$l插去" ]),
    ([ "name": "雙風貫耳", "force": 250, "damage": 250, "dodge": 100, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N雙手握拳，向前向後劃弧，一招「雙峰貫耳」打向$n的$l" ]),
    ([ "name": "指襠錘", "force": 250, "damage": 250, "dodge": 100, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N左手虛劃，右手一記「指襠錘」擊向$n的襠部" ]),
    ([ "name": "伏虎式", "force": 290, "damage": 270, "dodge": 90, "parry": 90, "level": 40, "type": "瘀傷", "action": "$N施出「伏虎式」，右手擊向$n的$l，左手攻向$n的襠部" ]),
    ([ "name": "雲手", "force": 290, "damage": 270, "dodge": 90, "parry": 90, "level": 40, "type": "瘀傷", "action": "$N由臂帶手，在面前緩緩劃過，使一招「雲手」，揮向$n的$l" ]),
    ([ "name": "金雞獨立", "force": 290, "damage": 270, "dodge": 90, "parry": 90, "level": 40, "type": "瘀傷", "action": "$N左腿收起，右手使一招「金雞獨立」，向$n的$l擊去" ]),
    ([ "name": "高探馬", "force": 320, "damage": 300, "dodge": 80, "parry": 80, "level": 50, "type": "瘀傷", "action": "$N右手由鉤變掌，雙手掌心向上，右掌向前推出一招「高探馬」" ]),
    ([ "name": "玉女穿梭", "force": 320, "damage": 300, "dodge": 80, "parry": 80, "level": 50, "type": "瘀傷", "action": "$N右手使一式招「玉女穿梭」，撲身向$n的$l插去" ]),
    ([ "name": "反身撇錘", "force": 320, "damage": 300, "dodge": 80, "parry": 80, "level": 50, "type": "瘀傷", "action": "$N右手經腹前經左肋向前撇出，使一招「反身撇錘」，向$n的$l錘去" ]),
    ([ "name": "反身蹬腿", "force": 370, "damage": 340, "dodge": 70, "parry": 70, "level": 60, "type": "瘀傷", "action": "$N左手虛按，右腿使一招「轉身蹬腿」，向$n的$l踢去" ]),
    ([ "name": "白蛇吐信", "force": 370, "damage": 340, "dodge": 70, "parry": 70, "level": 60, "type": "瘀傷", "action": "$N左手向上劃弧攔出，右手使一招「搬攔錘」，向$n的$l錘去" ]),
    ([ "name": "栽錘", "force": 370, "damage": 340, "dodge": 70, "parry": 70, "level": 60, "type": "瘀傷", "action": "$N使一招「栽錘」，左手摟左膝，右手向下錘向$n的$l" ]),
    ([ "name": "野馬分鬃", "force": 370, "damage": 340, "dodge": 70, "parry": 70, "level": 60, "type": "瘀傷", "action": "$N雙手先抱成球狀，忽地分開右手上左手下，一招「野馬分鬃」，向$n的$l和面門打去" ]),
    ([ "name": "抱虎歸山", "force": 430, "damage": 350, "dodge": 70, "parry": 70, "level": 70, "type": "瘀傷", "action": "$N左手由胸前向下，右臂微曲，使一招「抱虎歸山」，向$n的$l推去" ]),
    ([ "name": "十字手", "force": 430, "damage": 350, "dodge": 70, "parry": 70, "level": 70, "type": "瘀傷", "action": "$N雙手經下腹劃弧交于胸前，成十字狀，一式「十字手」，向$n的$l打去" ]),
    ([ "name": "進步七星", "force": 450, "damage": 350, "dodge": 70, "parry": 70, "level": 70, "type": "瘀傷", "action": "$N左腳踏一個虛步，雙手交叉成十字拳，一招「進步七星」，向$n的$l錘去" ]),
    ([ "name": "倒攆猴", "force": 500, "damage": 350, "dodge": 60, "parry": 60, "level": 80, "type": "瘀傷", "action": "$N身體向後騰出，左手略直，右臂微曲，使一招「倒攆猴」，向$n的$l和面門打去" ]),
    ([ "name": "轉身擺蓮", "force": 600, "damage": 350, "dodge": 60, "parry": 60, "level": 80, "type": "瘀傷", "action": "$N雙手伸開，以腰為軸，整個上身劃出一個大圓弧，一招「轉身擺蓮」，將$n渾身上下都籠罩在重重掌影之中" ]),
    ([ "name": "彎弓射虎", "force": 700, "damage": 350, "dodge": 50, "parry": 50, "level": 100, "type": "瘀傷", "action": "$N雙手握拳，右手緩緩收至耳際，左手緩緩向前推出，拳意如箭，一招「彎弓射虎」，直奔$n心窩而去" ]),
    ([ "name": "如封似閉", "force": 900, "damage": 400, "dodge": 50, "parry": 50, "level": 100, "type": "瘀傷", "action": "$N雙手在胸前翻掌，由腹部向前向上推出，一招「如封似閉」，一股勁風直逼$n" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練太極拳。\n");
    if( me->query_skill("rjh-force-taiji", 1) < 20 ) return notify_fail("你的太極神功火候太淺，不能練太極拳。\n");
    if( me->query_temp("weapon") ) return notify_fail("太極拳必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-unarmed-taiji", 1);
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
    "$n使出一式太極拳，將來招盪開。\n",
    "$n身形微側，以太極拳護住全身。\n",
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
    lv = me->query_skill("rjh-unarmed-taiji", 1);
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
