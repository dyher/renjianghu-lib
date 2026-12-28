// 採藥童 (daosale01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("採藥童", ({ "daosale01", "daosale01" }));
    set("title", "神族");
    set("gender", "男性");
    set("age", 15);
    set("long", "黃藥師之徒弟\n");
    set("attitude", "peaceful");
    set("str", 20);
    set("cor", 20);
    set("int", 20);
    set("cps", 20);
    set("con", 20);
    set("max_gin", 200);
    set("max_kee", 200);
    set("max_sen", 100);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 2000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "sale_new04.txt");
    set("family/family_name", "神族");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "斷續膏" : "你沒有足夠的錢",
        "藥酒" : "你沒有足夠的錢",
        "地黃" : "你沒有足夠的錢",
        "青草" : "你沒有足夠的錢",
        "價錢" : "你沒有足夠的錢",
        "武功" : "我所修練的功夫有基本拳腳（50）、基本輕功（50）、基本內功（50）、基本招架（150）、道學心法（150）、基本刀法（150）。"
    ]));
    set_skill("unarmed", 50);
    set_skill("dodge", 50);
    set_skill("force", 50);
    set_skill("parry", 150);
    set_skill("taoism", 85);
    set_skill("blade", 150);
    set_skill("rjh-othertaoism", 150);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    set("rjh_sale_event", "sale_new04.txt");
    set("vendor_goods", ([
        "gnew07": "/obj/rjh/drug/gnew07", // 斷續膏
        "gnew06": "/obj/rjh/drug/gnew06", // 藥酒
        "gnew05": "/obj/rjh/drug/gnew05", // 地黃
        "gnew04": "/obj/rjh/drug/gnew04", // 青草
    ]));
    set("vendor_prices", ([
        "gnew07": 1500, // 斷續膏
        "gnew06": 1500, // 藥酒
        "gnew05": 1500, // 地黃
        "gnew04": 1500, // 青草
    ]));
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
