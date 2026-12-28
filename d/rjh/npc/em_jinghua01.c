// 靜塵 (jinghua01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("靜塵", ({ "jinghua01", "jinghua01" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 23);
    set("long", "她長得較俊俏，眉目間有股逼人的英氣。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 35);
    set("int", 35);
    set("cps", 50);
    set("con", 35);
    set("max_gin", 362);
    set("max_kee", 362);
    set("max_sen", 175);
    set("max_force", 8);
    set("force", 8);
    set("combat_exp", 30000);
    set("rjh_attr", 2);
    set("rjh_generation", 3);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "峨眉派");
    set("family/generation", 3);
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
        "武功" : "我所修練的功夫有基本拳腳（100）、基本輕功（150）、基本內功（115）、基本招架（110）、基本劍法（120）、峨眉氣功（90）、峨眉劍法（90）、梅花掌（80）、峨眉身法（100）、讀書寫字（80）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("dodge", 150);
    set_skill("force", 115);
    set_skill("parry", 110);
    set_skill("sword", 120);
    set_skill("literate", 50);
    set_skill("rjh-force-emei", 90);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-sword-emei", 90);
    map_skill("sword", "rjh-sword-emei");
    set_skill("rjh-unarmed-meihua", 80);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-step-lingbo", 100);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-otherliterate", 80);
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
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
