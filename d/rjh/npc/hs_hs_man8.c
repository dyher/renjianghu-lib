// 華山弟子 (hs_man8) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("華山弟子", ({ "hs_man8", "hs_man8" }));
    set("title", "華山派");
    set("gender", "男性");
    set("age", 30);
    set("long", "這是一個華山派弟子。\n");
    set("attitude", "peaceful");
    set("str", 29);
    set("cor", 28);
    set("int", 15);
    set("cps", 29);
    set("con", 28);
    set("max_gin", 283);
    set("max_kee", 283);
    set("max_sen", 75);
    set("max_force", 3);
    set("force", 3);
    set("combat_exp", 8000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 40);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "華山派");
    set("family/generation", 1);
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
        "武功" : "我所修練的功夫有基本拳腳（40）、基本招架（25）、基本輕功（30）、基本內功（35）、基本劍法（30）、華山身法（30）、華山劍法（30）、華山掌法（30）、紫霞神功（30）。"
    ]));
    set_skill("unarmed", 40);
    set_skill("parry", 25);
    set_skill("dodge", 30);
    set_skill("force", 35);
    set_skill("sword", 30);
    set_skill("rjh-step-huashan", 30);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-sword-huashan", 30);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-unarmed-huashan", 30);
    map_skill("unarmed", "rjh-unarmed-huashan");
    set_skill("rjh-force-zixia", 30);
    map_skill("force", "rjh-force-zixia");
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
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
