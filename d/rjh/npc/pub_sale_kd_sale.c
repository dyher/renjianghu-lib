// 果販 (sale_kd_sale) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("果販", ({ "sale_kd_sale", "sale_kd_sale" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "它是在惡人谷賣水果的小販\n");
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
    set("rjh_event", "sale_fruit.txt");
    set("inquiry", ([
        "買水密桃" : "客倌，你的錢不夠呀",
        "買白菜" : "客倌，你的錢不夠呀",
        "買葡萄" : "客倌，你的錢不夠呀",
        "買哈密瓜" : "客倌，你的錢不夠呀",
        "武功" : "我所修練的功夫有基本拳腳（50）、基本輕功（50）、基本內功（50）、基本招架（50）、基本棍法（50）。"
    ]));
    set_skill("unarmed", 50);
    set_skill("dodge", 50);
    set_skill("force", 50);
    set_skill("parry", 50);
    set_skill("staff", 50);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    set("rjh_sale_event", "sale_fruit.txt");
    set("vendor_goods", ([
        "shuimitao": "/obj/rjh/food/shuimitao", // 水蜜桃
        "baicai": "/obj/rjh/food/baicai", // 白菜
        "putao": "/obj/rjh/food/putao", // 葡萄
        "hamigua": "/obj/rjh/food/hamigua", // 哈密瓜
    ]));
    set("vendor_prices", ([
        "shuimitao": 10, // 水蜜桃
        "baicai": 10, // 白菜
        "putao": 10, // 葡萄
        "hamigua": 100, // 哈密瓜
    ]));
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
