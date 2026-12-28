// 太極刀 - 人在江湖復刻武功 (源自 Blade_Taiji)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "停車問路", "force": 100, "damage": 120, "dodge": 120, "parry": 120, "level": 0, "type": "割傷", "action": "$N手中$w斜指，一招「停車問路」，反身一頓，一刀向$n的$l撩去" ]),
    ([ "name": "童子掛畫", "force": 110, "damage": 140, "dodge": 120, "parry": 110, "level": 10, "type": "割傷", "action": "$N一招「童子掛畫」，左右腿虛點，$w一提一收，平刃揮向$n的頸部" ]),
    ([ "name": "推窗望月", "force": 110, "damage": 160, "dodge": 110, "parry": 110, "level": 20, "type": "割傷", "action": "$N展身虛步，提腰躍落，一招「推窗望月」，刀鋒一卷，攔腰斬向$n" ]),
    ([ "name": "開門見山", "force": 120, "damage": 180, "dodge": 110, "parry": 100, "level": 30, "type": "割傷", "action": "$N一招「開門見山」，$w大開大闔，自上而下劃出一個大弧，筆直劈向$n" ]),
    ([ "name": "臨溪觀魚", "force": 120, "damage": 230, "dodge": 100, "parry": 100, "level": 40, "type": "割傷", "action": "$N手中$w一沉，一招「臨溪觀魚」，雙手持刃攔腰反切，砍向$n的胸口" ]),
    ([ "name": "張弓望的", "force": 120, "damage": 270, "dodge": 100, "parry": 90, "level": 50, "type": "割傷", "action": "$N揮舞$w，使出一招「張弓望的」，上劈下撩，左擋右開，齊齊罩向$n" ]),
    ([ "name": "風送輕舟", "force": 130, "damage": 320, "dodge": 90, "parry": 90, "level": 60, "type": "割傷", "action": "$N一招「風送輕舟」，左腳躍步落地，$w順勢往前，挾風聲劈向$n的$l" ]),
    ([ "name": "川流不息", "force": 150, "damage": 380, "dodge": 80, "parry": 80, "level": 80, "type": "割傷", "action": "$N盤身駐地，一招「川流不息」，揮出一片流光般的刀影，向$n的全身涌去" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練太極刀。\n");
    if( me->query_skill("rjh-force-taiji", 1) < 20 ) return notify_fail("你的太極神功火候太淺，不能練太極刀。\n");
    if( me->query_skill("rjh-unarmed-taiji", 1) < 20 ) return notify_fail("你的太極拳火候太淺，不能練太極刀。\n");
    if( !me->query_temp("weapon") ) return notify_fail("你必須使用適當的武器。\n");
    if( me->query_temp("weapon")->query("skill_type") != "blade" ) return notify_fail("你使用的武器不對。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "parry" || usage == "blade";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-blade-taiji", 1);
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
    "$n使出一式太極刀，將來招盪開。\n",
    "$n身形微側，以太極刀護住全身。\n",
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
    lv = me->query_skill("rjh-blade-taiji", 1);
    if( lv < 1 ) lv = me->query_skill("blade", 1);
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
