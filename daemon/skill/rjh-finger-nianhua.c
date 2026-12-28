// 拈花指 - 人在江湖復刻武功 (源自 Finger_Nianhua)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "瓶花落硯", "force": 100, "damage": 110, "dodge": 110, "parry": 110, "level": 0, "type": "刺傷", "action": "$N往空丟出一片花瓣，手起一式使出「瓶花落硯」射向$n的$l" ]),
    ([ "name": "寒梅吐蕊", "force": 120, "damage": 140, "dodge": 100, "parry": 100, "level": 10, "type": "刺傷", "action": "$N雙手擺出一記手印直奔向前使出一式「寒梅吐蕊」疾刺$n的$l" ]),
    ([ "name": "初杏問酒", "force": 120, "damage": 170, "dodge": 90, "parry": 90, "level": 20, "type": "刺傷", "action": "$N左手發出一式虛招，向前疾馳一個箭步，右手戟指戳出，一式「初杏問酒」忽然直指$n的$l" ]),
    ([ "name": "露草斜陽", "force": 180, "damage": 220, "dodge": 90, "parry": 90, "level": 30, "type": "刺傷", "action": "$N左手發出一記重拳右手使出一劍指，轉身一式「露草斜陽」直奔$n的$l擊去" ]),
    ([ "name": "仰月承霖", "force": 200, "damage": 280, "dodge": 80, "parry": 90, "level": 40, "type": "刺傷", "action": "$N口念字訣運行內力，撩起一式「仰月承霖」向$n的$l轟擊" ]),
    ([ "name": "葉底留蓮", "force": 200, "damage": 330, "dodge": 80, "parry": 80, "level": 50, "type": "刺傷", "action": "$N疾走於$n身後，發出一記「寒梅吐蕊」快速再使出一式「葉底留蓮」往$l重擊" ]),
    ([ "name": "清風拂桂", "force": 230, "damage": 360, "dodge": 80, "parry": 80, "level": 60, "type": "刺傷", "action": "$N展出一式輕功體態輕盈，隨風出指，雙手使出一式「清風拂桂 」向$n的$l擊去" ]),
    ([ "name": "菊圃秋霜", "force": 230, "damage": 400, "dodge": 70, "parry": 70, "level": 70, "type": "刺傷", "action": "$N突使雙拳連續展開重拳擊向$n，身形一轉又化拳為指使出一記「菊圃秋霜 」直向$n的$l殺去" ]),
    ([ "name": "伽葉微笑", "force": 250, "damage": 450, "dodge": 60, "parry": 60, "level": 80, "type": "刺傷", "action": "$N口唸金剛經併除雜念，似緩實疾地隨手使出一式「伽葉微笑 」刺向$n的$l" ]),
    ([ "name": "佛祖拈花", "force": 250, "damage": 500, "dodge": 50, "parry": 50, "level": 90, "type": "刺傷", "action": "$N運功力貫指尖，戟指如劍，狂怒連續殺出一式「佛祖拈花」直朝$n的$l刺去" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練拈花指。\n");
    if( me->query_skill("rjh-force-hunyuan", 1) < 20 ) return notify_fail("你的易筋經火候太淺，不能練拈花指。\n");
    if( me->query_temp("weapon") ) return notify_fail("拈花指必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "parry" || usage == "unarmed";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-finger-nianhua", 1);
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
    "$n使出一式拈花指，將來招盪開。\n",
    "$n身形微側，以拈花指護住全身。\n",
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
    lv = me->query_skill("rjh-finger-nianhua", 1);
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
