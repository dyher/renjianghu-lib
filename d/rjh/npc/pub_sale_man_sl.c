// 小販 (sale_man_sl) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("小販", ({ "sale_man_sl", "sale_man_sl" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "它是在此兜售的小販\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 25);
    set("int", 25);
    set("cps", 20);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 125);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 1000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 300);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 400);
    set("rjh_event", "sale_man_p.txt");
    set("inquiry", ([
        "買金創藥" : "客倌，你的錢不夠呀!",
        "買饅頭" : "客倌，你的錢不夠呀!",
        "買麵餅" : "客倌，你的錢不夠呀!",
        "武功" : "我所修練的功夫有基本輕功（50）。"
    ]));
    set_skill("dodge", 50);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    set("rjh_sale_event", "sale_man_p.txt");
    set("vendor_goods", ([
        "jinchuangyao": "/obj/rjh/drug/jinchuangyao", // 金創藥
        "mantou": "/obj/rjh/food/mantou", // 饅頭
        "mianbing": "/obj/rjh/food/mianbing", // 麵餅
    ]));
    set("vendor_prices", ([
        "jinchuangyao": 100, // 金創藥
        "mantou": 1, // 饅頭
        "mianbing": 15, // 麵餅
    ]));
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
