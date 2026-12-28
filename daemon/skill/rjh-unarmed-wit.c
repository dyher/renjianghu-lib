// 才子手 - 人在江湖復刻武功 (源自 Unarmed_Wit)
#include <ansi.h>
inherit SKILL;

mapping *rjh_moves = ({
    ([ "name": "不恥下問", "force": 110, "damage": 110, "dodge": 80, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N使出一招「不恥下問」向$n拜倒，但腳卻從背後踢向他的$l" ]),
    ([ "name": "焚膏繼晷", "force": 110, "damage": 110, "dodge": 80, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N身勢不住斜晃，一招「焚膏繼晷」真力隨晃動積聚，最後朝$n的$l擊去" ]),
    ([ "name": "懸樑刺骨", "force": 110, "damage": 110, "dodge": 70, "parry": 130, "level": 0, "type": "瘀傷", "action": "$N雙手互撞，連連發出爆栗之聲，「懸樑刺骨」一招激發全身潛力朝$n打去" ]),
    ([ "name": "撥亂反正", "force": 130, "damage": 130, "dodge": 60, "parry": 120, "level": 10, "type": "瘀傷", "action": "只見$N雙手或挑或扣連環交錯，使出「撥亂反正」一式，擊向$n的$l" ]),
    ([ "name": "兩袖清風", "force": 130, "damage": 130, "dodge": 60, "parry": 120, "level": 10, "type": "瘀傷", "action": "$N氣貫雙手，使一招「兩袖清風」雙手頓時變的柔無寸骨般，像蟒蛇一樣向$n掃去" ]),
    ([ "name": "鳴琴垂拱", "force": 130, "damage": 130, "dodge": 50, "parry": 120, "level": 10, "type": "瘀傷", "action": "只見$N左挑右拂上撥下撩，精妙的「鳴琴垂拱」一式逼向$n的$l" ]),
    ([ "name": "妙筆生花", "force": 150, "damage": 150, "dodge": 50, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N十指凝聚勁力，一招「妙筆生花」如畫師揮筆般劃出層層指影朝$n的$l抓下" ]),
    ([ "name": "行雲流水", "force": 150, "damage": 150, "dodge": 30, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N身型拳勢挪移如水流般，左手內沉右手斜撩，一招「行雲流水」去勢不止地朝$n蓋去" ]),
    ([ "name": "羚羊掛角", "force": 150, "damage": 150, "dodge": 30, "parry": 110, "level": 20, "type": "瘀傷", "action": "$N右手輕搖，左手由內向外抄出。一式「羚羊掛角」朝$n的$l拂去" ]),
    ([ "name": "以順處逆", "force": 170, "damage": 170, "dodge": 30, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N施展一招「以順處逆」，向後急退一步，令$n去勢一滯$N隨即反手出掌向$n得$l拍去" ]),
    ([ "name": "中流砥柱", "force": 170, "damage": 170, "dodge": 30, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N身立正中沉腰發拳，使一記「中流砥柱」拳風虎虎剖開氣流朝$n擊去" ]),
    ([ "name": "疾風勁草", "force": 170, "damage": 170, "dodge": 30, "parry": 100, "level": 30, "type": "瘀傷", "action": "$N全身急擺，拳隨擺動藉力揮出一招「疾風勁草」朝$n得$l擊去" ]),
    ([ "name": "日省己過", "force": 200, "damage": 200, "dodge": 30, "parry": 100, "level": 40, "type": "瘀傷", "action": "$N左手下拂，右手上翻。使一招「日省己過」看似擊向自己，卻是高明的攻向$n的$l" ]),
    ([ "name": "虛懷若谷", "force": 200, "damage": 200, "dodge": 30, "parry": 90, "level": 40, "type": "瘀傷", "action": "$N雙手拱起，一招「虛懷若谷」直見一面氣牆朝$n緩緩壓去" ]),
    ([ "name": "恭謙自牧", "force": 200, "damage": 200, "dodge": 30, "parry": 90, "level": 40, "type": "瘀傷", "action": "$N左拳迴擊，右掌反抱。雙手交錯使一招「恭謙自牧」飛掌拍向$n的$l" ]),
    ([ "name": "琴心三疊", "force": 230, "damage": 230, "dodge": 30, "parry": 90, "level": 50, "type": "瘀傷", "action": "$N使一招「琴心三疊」，左右連拍三掌封死$n的退勢，並擊向他的$l" ]),
    ([ "name": "反璞歸真", "force": 230, "damage": 230, "dodge": 30, "parry": 80, "level": 50, "type": "瘀傷", "action": "$N身隨拳走，拳隨意行。一式簡單的「反璞歸真」以難以策算的極速擊向$n得$l" ]),
    ([ "name": "放浪形骸", "force": 230, "damage": 230, "dodge": 30, "parry": 70, "level": 50, "type": "瘀傷", "action": "$N突然型如癲狂，招不常軌使出「放浪形骸」一式。錯亂得招式朝$n得$l擊去" ]),
    ([ "name": "潛移默化", "force": 250, "damage": 250, "dodge": 30, "parry": 70, "level": 60, "type": "瘀傷", "action": "$N雙手迴轉，一招「潛移默化」轉出數道漩渦掌力朝$n的$l似緩實快的按去" ]),
    ([ "name": "春風化雨", "force": 250, "damage": 250, "dodge": 30, "parry": 70, "level": 60, "type": "瘀傷", "action": "$N復手於身後，使一招「春風化雨」對$n的$l飛腿如雨連踢十數下" ]),
    ([ "name": "當頭棒喝", "force": 250, "damage": 250, "dodge": 20, "parry": 60, "level": 60, "type": "瘀傷", "action": "$N一聲清喝，雙手合握。使了招「當頭棒喝」，形若實質聲波伴拳勢朝$n的$l捶去" ]),
    ([ "name": "臨深履薄", "force": 270, "damage": 270, "dodge": 20, "parry": 50, "level": 70, "type": "瘀傷", "action": "$N腳踏奇步繞著$n使了招「臨深履薄」。數十下肘擊朝$n的周身破綻擊去" ]),
    ([ "name": "殫精極慮", "force": 270, "damage": 270, "dodge": 20, "parry": 50, "level": 70, "type": "瘀傷", "action": "$N凝練真氣於右手食指，使了招「殫精極慮」。一道利刃般的白氣朝$n的$l戳去" ]),
    ([ "name": "劍及履及", "force": 270, "damage": 270, "dodge": 20, "parry": 50, "level": 70, "type": "瘀傷", "action": "$N合掌伸出雙手食指，「劍及履及」一式飛若奔雷般插向$n的$l" ]),
    ([ "name": "光風霽月", "force": 320, "damage": 320, "dodge": 10, "parry": 50, "level": 80, "type": "瘀傷", "action": "只見$N身旁白霧繚繞，一招「光風霽月」掌勢帶起全身白霧，柔和的氣芒朝$n的$l推去" ]),
    ([ "name": "大正至中", "force": 320, "damage": 320, "dodge": 10, "parry": 30, "level": 80, "type": "瘀傷", "action": "$N腰馬向下一沉，雙腳入土三寸。一招「大正至中」拳勢平平擊出，卻籠罩著$n上身要穴" ]),
    ([ "name": "成仁取義", "force": 320, "damage": 380, "dodge": 10, "parry": 30, "level": 80, "type": "瘀傷", "action": "$N澹然自若的一掌「成仁取義」將功力催谷至七孔泛血直拍而出，向$n的$l掃" ])
});
mapping *query_rjh_moves() { return rjh_moves; }

int valid_learn(object me)
{
    if( (int)me->query("max_force") < 100 ) return notify_fail("你的內力還不夠，不能練才子手。\n");
    if( me->query_skill("rjh-baseunarmed", 1) < 20 ) return notify_fail("你的基本拳腳火候太淺，不能練才子手。\n");
    if( me->query_temp("weapon") ) return notify_fail("才子手必須空手才能練習。\n");
    return 1;
}

string type() { return "martial"; }

int valid_enable(string usage)
{
    return usage == "unarmed" || usage == "parry";
}

mapping query_action(object me, object weapon)
{
    int lv = me->query_skill("rjh-unarmed-wit", 1);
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
    "$n使出一式才子手，將來招盪開。\n",
    "$n身形微側，以才子手護住全身。\n",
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
    lv = me->query_skill("rjh-unarmed-wit", 1);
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
