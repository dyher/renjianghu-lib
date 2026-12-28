// 辟邪劍法 - 人在江湖復刻武功 (源自 Sword_Pixie)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "白影急幌", "force": 100, "damage": 100, "dodge": 90, "parry": 100, "level": 0, "type": "刺傷", "action": "突然之間，白影急幌，$N向後滑出丈余，立時又回到了原地" ]),
    ([ "name": "自己小腹", "force": 110, "damage": 120, "dodge": 90, "parry": 90, "level": 10, "type": "刺傷", "action": "$N右手伸出，在$n手腕上迅速無比的一按，$n險些擊中自己小腹" ]),
    ([ "name": "猱身而上", "force": 130, "damage": 150, "dodge": 80, "parry": 90, "level": 20, "type": "刺傷", "action": "驀地里$N猱身而上，躥到$n的身後，又躍回原地" ]),
    ([ "name": "招法一變", "force": 150, "damage": 200, "dodge": 80, "parry": 80, "level": 40, "type": "刺傷", "action": "$N突然間招法一變，$w忽伸忽縮，招式詭奇絕倫。$n驚駭之中方寸大亂" ]),
    ([ "name": "有如鬼魅", "force": 170, "damage": 270, "dodge": 80, "parry": 80, "level": 50, "type": "刺傷", "action": "$N身形飄忽，有如鬼魅，轉了幾轉，移步到$n的左側" ]),
    ([ "name": "疾沖上前", "force": 170, "damage": 330, "dodge": 70, "parry": 70, "level": 55, "type": "刺傷", "action": "$N一聲冷笑，驀地里疾沖上前，一瞬之間，與$n相距已不到一尺，$w隨即遞出" ]),
    ([ "name": "反手刺出", "force": 190, "damage": 370, "dodge": 70, "parry": 70, "level": 70, "type": "刺傷", "action": "$N喝道︰“好！”，便即拔出$w，反手刺出，跟著轉身離去" ]),
    ([ "name": "眼前一花", "force": 200, "damage": 420, "dodge": 70, "parry": 70, "level": 80, "type": "刺傷", "action": "$n只覺眼前一花，似乎見到$N身形一幌，但隨即又見$N回到原地，卻似從未離開" ]),
    ([ "name": "向後疾退", "force": 200, "damage": 450, "dodge": 70, "parry": 60, "level": 90, "type": "刺傷", "action": "$N向後疾退，$n緊追兩步，突然間$N閃到$n面前，手中$w直指$n的$l" ]),
    ([ "name": "直刺右眼", "force": 200, "damage": 500, "dodge": 70, "parry": 60, "level": 110, "type": "刺傷", "action": "$N使出「直刺右眼」驀地沖到$n面前，手中$w直刺$n右眼！$n慌忙招架，不想$N的$w突然轉向" ]),
    ([ "name": "飛身躍起", "force": 220, "damage": 550, "dodge": 70, "parry": 60, "level": 130, "type": "刺傷", "action": "$N飛身躍起，$n抬眼一望，但見得$N從天直落而下，手中$w刺向$n的$l" ]),
    ([ "name": "腰枝猛擺", "force": 230, "damage": 700, "dodge": 60, "parry": 50, "level": 150, "type": "刺傷", "action": "$N腰枝猛擺，$n眼前仿佛突然出現了七八個$N，七八只$w一起刺向$n" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練辟邪劍法。\n");
    if( me->query_skill("rjh-force-zixia", 1) < 20 ) return notify_fail("你的紫霞神功火候太淺，不能練辟邪劍法。\n");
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
    int lv = me->query_skill("rjh-sword-pixie", 1);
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
    "$n使出一式辟邪劍法，將來招盪開。\n",
    "$n身形微側，以辟邪劍法護住全身。\n",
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
    lv = me->query_skill("rjh-sword-pixie", 1);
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
