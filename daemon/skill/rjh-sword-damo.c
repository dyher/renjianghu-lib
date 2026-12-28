// 達摩劍 - 人在江湖復刻武功 (源自 Sword_Damo)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "萬事隨緣往", "force": 110, "damage": 120, "dodge": 110, "parry": 110, "level": 0, "type": "刺傷", "action": "$N使一式「萬事隨緣往」，手中$w嗡嗡微振，幻成一條疾光刺向$n的$l" ]),
    ([ "name": "來去若夢行", "force": 120, "damage": 150, "dodge": 100, "parry": 100, "level": 10, "type": "割傷", "action": "$N錯步上前，使出「來去若夢行」，劍意若有若無，$w淡淡地向$n的$l揮去" ]),
    ([ "name": "浮世滄桑遠", "force": 130, "damage": 190, "dodge": 100, "parry": 90, "level": 20, "type": "割傷", "action": "$N一式「浮世滄桑遠」，縱身飄開數尺，運發劍氣，手中$w遙搖指向$n的$l" ]),
    ([ "name": "輪回法舟輕", "force": 130, "damage": 240, "dodge": 90, "parry": 90, "level": 30, "type": "割傷", "action": "$N縱身輕輕躍起，一式「輪回法舟輕」，劍光如輪疾轉，霍霍斬向$n的$l" ]),
    ([ "name": "水月通禪寂", "force": 140, "damage": 300, "dodge": 90, "parry": 90, "level": 40, "type": "割傷", "action": "$N手中$w中宮直進，一式「水月通禪寂」，無聲無息地對準$n的$l刺出一劍" ]),
    ([ "name": "魚龍聽梵音", "force": 140, "damage": 350, "dodge": 90, "parry": 90, "level": 50, "type": "割傷", "action": "$N手中$w斜指蒼天，劍芒吞吐，一式「魚龍聽梵音」，對準$n的$l斜斜擊出" ]),
    ([ "name": "千里一葦去", "force": 150, "damage": 410, "dodge": 80, "parry": 90, "level": 60, "type": "割傷", "action": "$N左指凌空虛點，右手$w逼出丈許雪亮劍芒，一式「千里一葦去」刺向$n的$l" ]),
    ([ "name": "禪心頓自明", "force": 160, "damage": 500, "dodge": 70, "parry": 70, "level": 80, "type": "割傷", "action": "$N合掌跌坐，一式「禪心頓自明」，$w自懷中躍出，如疾電般射向$n的胸口" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練達摩劍。\n");
    if( me->query_skill("rjh-force-hunyuan", 1) < 20 ) return notify_fail("你的易筋經火候太淺，不能練達摩劍。\n");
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
    int lv = me->query_skill("rjh-sword-damo", 1);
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
    "$n使出一式達摩劍，將來招盪開。\n",
    "$n身形微側，以達摩劍護住全身。\n",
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
    lv = me->query_skill("rjh-sword-damo", 1);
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
