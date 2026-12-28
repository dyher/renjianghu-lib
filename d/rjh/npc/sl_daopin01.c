// 道廣禪師 (daopin01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("道廣禪師", ({ "daopin01", "daopin01" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 40);
    set("long", "他是一位身材高大的中年僧人，兩臂粗壯，膀闊腰圓。\n");
    set("attitude", "peaceful");
    set("str", 55);
    set("cor", 55);
    set("int", 30);
    set("cps", 35);
    set("con", 55);
    set("max_gin", 558);
    set("max_kee", 558);
    set("max_sen", 150);
    set("max_force", 6);
    set("force", 6);
    set("combat_exp", 20000);
    set("rjh_attr", 2);
    set("rjh_generation", 39);
    set("rjh_shen", 1000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "少林派");
    set("family/generation", 39);
    set("family/privs", -1);
    set("inquiry", ([
        "金創藥" : "你沒有足夠的錢",
        "台灣爛香蕉" : "你沒有足狗的錢",
        "椰子" : "你沒有足狗的錢",
        "臭豆腐" : "你沒有足狗的錢",
        "香雞排" : "你沒有足狗的錢",
        "老人茶" : "你沒有足夠的錢",
        "雪靈芝" : "你沒有足夠的錢",
        "天山玉露" : "你沒有足夠的錢",
        "關東煮" : "你沒有足狗的錢",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本招架（100）、基本輕功（100）、基本內功（100）、達摩劍（100）、拈花指（100）、易筋經（100）、少林身法（100）、讀書寫字（100）、禪宗心法（100）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("parry", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("sword", 60);
    set_skill("literate", 60);
    set_skill("buddhism", 60);
    set_skill("rjh-sword-damo", 100);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-finger-nianhua", 100);
    map_skill("unarmed", "rjh-finger-nianhua");
    set_skill("rjh-force-hunyuan", 100);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 100);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-otherliterate", 100);
    set_skill("rjh-otherbuddhism", 100);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    set("rjh_sale_event", "new_sale01.txt");
    set("vendor_goods", ([
        "jinchuangyao": "/obj/rjh/drug/jinchuangyao", // 金創藥
        "taiwanbanana": "/obj/rjh/food/taiwanbanana", // 台灣爛香蕉
        "fnew04": "/obj/rjh/food/fnew04", // 椰子
        "fnew01": "/obj/rjh/food/fnew01", // 臭豆腐
        "fnew02": "/obj/rjh/food/fnew02", // 香雞排
        "gnew03": "/obj/rjh/drug/gnew03", // 老人茶
        "gnew02": "/obj/rjh/drug/gnew02", // 雪靈芝
        "gnew01": "/obj/rjh/drug/gnew01", // 天山玉露
        "fnew03": "/obj/rjh/food/fnew03", // 關東煮
    ]));
    set("vendor_prices", ([
        "jinchuangyao": 100, // 金創藥
        "taiwanbanana": 60, // 台灣爛香蕉
        "fnew04": 30, // 椰子
        "fnew01": 30, // 臭豆腐
        "fnew02": 35, // 香雞排
        "gnew03": 2000, // 老人茶
        "gnew02": 1500, // 雪靈芝
        "gnew01": 500, // 天山玉露
        "fnew03": 30, // 關東煮
    ]));
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
