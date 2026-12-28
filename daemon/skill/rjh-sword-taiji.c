// 太極劍 - 人在江湖復刻武功 (源自 Sword_Taiji)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "蜻蜓點水", "force": 100, "damage": 110, "dodge": 140, "parry": 140, "level": 0, "type": "刺傷", "action": "$N虛步提腰，一招「蜻蜓點水」，手中$w輕輕顫動，一劍劍點向$n的$l" ]),
    ([ "name": "指南針", "force": 100, "damage": 110, "dodge": 140, "parry": 140, "level": 0, "type": "刺傷", "action": "$N向前跨上一步，左手劍訣，右手$w使出一式「指南針」直刺$n的$l" ]),
    ([ "name": "大魁星", "force": 100, "damage": 110, "dodge": 140, "parry": 140, "level": 0, "type": "刺傷", "action": "$N身形往右一挫，左手劍訣，右手$w使出一式「大魁星」刺向$n的$l" ]),
    ([ "name": "探海式", "force": 130, "damage": 150, "dodge": 140, "parry": 140, "level": 10, "type": "刺傷", "action": "$N雙膝下沉，右手$w使出一式「探海式」，由下而上疾刺$n的$l" ]),
    ([ "name": "燕子掠波", "force": 130, "damage": 150, "dodge": 140, "parry": 140, "level": 10, "type": "割傷", "action": "$N一招「燕子掠波」，$w自上而下劃出一個大弧，平平地向$n的$l揮去" ]),
    ([ "name": "烏龍擺尾", "force": 130, "damage": 150, "dodge": 140, "parry": 140, "level": 10, "type": "刺傷", "action": "$N上身往左側一擰，一招「烏龍擺尾」，右手$w反手向$n的$l揮去" ]),
    ([ "name": "左攔掃", "force": 140, "damage": 180, "dodge": 130, "parry": 130, "level": 20, "type": "割傷", "action": "$N一招「右攔掃」，一招「左攔掃」，劍鋒平指，一氣呵成橫掃$n的$l" ]),
    ([ "name": "宿鳥投林", "force": 140, "damage": 180, "dodge": 130, "parry": 130, "level": 20, "type": "刺傷", "action": "$N左腿提膝，手中$w斜指，一招「宿鳥投林」刺向$n的$l" ]),
    ([ "name": "青龍出水", "force": 140, "damage": 180, "dodge": 130, "parry": 130, "level": 20, "type": "刺傷", "action": "$N一招「青龍出水」，$w自下而上劃出一個大弧，平平地揮向$n的$l" ]),
    ([ "name": "三環套月", "force": 150, "damage": 240, "dodge": 120, "parry": 120, "level": 30, "type": "割傷", "action": "$N使出「三環套月」，$w劃出三個圓圈，劍鋒直出，綿綿不斷劃向$n的$l" ]),
    ([ "name": "風卷荷葉", "force": 150, "damage": 240, "dodge": 120, "parry": 120, "level": 30, "type": "割傷", "action": "$N一招「風卷荷葉」，$w輕靈地劃出幾個圓弧，迅速地向$n的$l揮去" ]),
    ([ "name": "虎抱頭", "force": 150, "damage": 240, "dodge": 120, "parry": 120, "level": 30, "type": "割傷", "action": "$N一招「虎抱頭」，$w劃出一個左低右高的大弧，斜斜地斬向$n的$l" ]),
    ([ "name": "獅子搖頭", "force": 160, "damage": 300, "dodge": 110, "parry": 110, "level": 40, "type": "割傷", "action": "$N使出「獅子搖頭」，$w由右向左劃出一個大８字，將$n圈在其中" ]),
    ([ "name": "仙人指路", "force": 160, "damage": 300, "dodge": 110, "parry": 110, "level": 40, "type": "割傷", "action": "$N左腳踏實，右腳虛點，一招「仙人指路」，右手$w帶著一團劍花，逼向$n的$l" ]),
    ([ "name": "野馬跳澗", "force": 160, "damage": 300, "dodge": 110, "parry": 110, "level": 40, "type": "割傷", "action": "$N輕輕躍起，一招「野馬跳澗」，$w在半空中化為一圈銀芒，落向$n的$l" ]),
    ([ "name": "射雁式", "force": 170, "damage": 330, "dodge": 100, "parry": 100, "level": 50, "type": "刺傷", "action": "$N兩腿前箭後弓，一招「射雁式」，右手$w直刺$n的$l" ]),
    ([ "name": "小魁星", "force": 170, "damage": 330, "dodge": 100, "parry": 100, "level": 50, "type": "割傷", "action": "$N一招「小魁星」，身形往左一挫，左手劍訣，右手$w平平地向$n的$l揮去" ]),
    ([ "name": "白猿獻果", "force": 170, "damage": 330, "dodge": 100, "parry": 100, "level": 50, "type": "割傷", "action": "$N猱身撲上，一招「白猿獻果」，手中$w斜斜地向$n的$l揮去" ]),
    ([ "name": "迎風撢塵", "force": 180, "damage": 380, "dodge": 95, "parry": 95, "level": 60, "type": "割傷", "action": "$N一招「迎風撢塵」，$w看似隨意地一揮，$n卻陡覺一股勁氣迎面襲來。" ]),
    ([ "name": "順水推舟", "force": 180, "damage": 380, "dodge": 95, "parry": 95, "level": 60, "type": "割傷", "action": "$N一招「順水推舟」，$w自上而下劃出一個大弧，平平地向$n的$l揮去。" ]),
    ([ "name": "流星趕月", "force": 180, "damage": 380, "dodge": 95, "parry": 95, "level": 60, "type": "剌傷", "action": "$N一招「流星趕月」，$w疾刺$n的$l" ]),
    ([ "name": "海底撈月", "force": 200, "damage": 430, "dodge": 90, "parry": 90, "level": 70, "type": "割傷", "action": "$N突然盤蹲下身來，一招「海底撈月」，$w自下而上地向$n的$l揮去" ]),
    ([ "name": "挑簾式", "force": 200, "damage": 430, "dodge": 90, "parry": 90, "level": 70, "type": "割傷", "action": "$N一招「挑簾式」，$w自下而上徐徐劃出一個大弧，平平地向$n的$l揮去" ]),
    ([ "name": "黃蜂入洞", "force": 200, "damage": 430, "dodge": 90, "parry": 90, "level": 70, "type": "割傷", "action": "$N一招「黃蜂入洞」，$w自上而下劃出一個大弧，平平地向$n的$l揮去" ]),
    ([ "name": "大鵬展翅", "force": 210, "damage": 480, "dodge": 80, "parry": 80, "level": 80, "type": "刺傷", "action": "$N一招「大鵬展翅」，身形躍起，右手$w刺向$n的$l" ]),
    ([ "name": "車輪劍", "force": 210, "damage": 480, "dodge": 80, "parry": 80, "level": 80, "type": "割傷", "action": "$N一招「車輪劍」，$w化作一片銀盤，平平地向$n的$l卷去" ]),
    ([ "name": "天馬行空", "force": 210, "damage": 480, "dodge": 80, "parry": 80, "level": 80, "type": "割傷", "action": "$N左腳輕點地面，身形往前一撲，一招「天馬行空」，$w向$n的$l揮去" ]),
    ([ "name": "風掃梅花", "force": 220, "damage": 520, "dodge": 70, "parry": 70, "level": 90, "type": "割傷", "action": "$N一招「風掃梅花」，身體躍在半空，手中$w掃向$n的$l" ]),
    ([ "name": "卻步抽劍", "force": 220, "damage": 520, "dodge": 70, "parry": 70, "level": 90, "type": "割傷", "action": "$N一招「卻步抽劍」，左腳躍步落地，$w回抽，反手勾向$n的$l" ]),
    ([ "name": "如封似閉", "force": 220, "damage": 520, "dodge": 70, "parry": 70, "level": 90, "type": "剌傷", "action": "$N右腿半屈般蹲，一招「如封似閉」，劍尖虛指，轉身撩向$n的$l" ]),
    ([ "name": "撥雲瞻日", "force": 230, "damage": 610, "dodge": 60, "parry": 60, "level": 110, "type": "剌傷", "action": "$N回身擰腰，右手虛抱，一招「撥雲瞻日」，$w中宮直進，刺向$n的$l" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練太極劍。\n");
    if( me->query_skill("rjh-force-taiji", 1) < 20 ) return notify_fail("你的太極神功火候太淺，不能練太極劍。\n");
    if( me->query_skill("rjh-basesword", 1) < 20 ) return notify_fail("你的基本劍法火候太淺，不能練太極劍。\n");
    if( !me->query_temp("weapon") ) return notify_fail("你必須使用適當的武器。\n");
    if( me->query_temp("weapon")->query("skill_type") != "sword" ) return notify_fail("你使用的武器不對。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "parry" || usage == "sword";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-sword-taiji", 1);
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
    "$n使出一式太極劍，將來招盪開。\n",
    "$n身形微側，以太極劍護住全身。\n",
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
    lv = me->query_skill("rjh-sword-taiji", 1);
    if( lv < 1 ) lv = me->query_skill("sword", 1);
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
