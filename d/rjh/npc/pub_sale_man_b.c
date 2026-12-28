// 胡青牛 (sale_man_b) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("胡青牛", ({ "sale_man_b", "sale_man_b" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 43);
    set("long", "他是一位性情十分古怪的郎中\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 55);
    set("int", 50);
    set("cps", 35);
    set("con", 55);
    set("max_gin", 556);
    set("max_kee", 556);
    set("max_sen", 250);
    set("max_force", 5);
    set("force", 5);
    set("combat_exp", 15000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", -400);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "sale_man_b.txt");
    set("inquiry", ([
        "功用" : "看你這樣子就知道你是個好人，真可惜，我生平最討厭好人啦!哈哈~",
        "價錢" : "看你這樣子就知道你是個好人，真可惜，我生平最討厭好人啦!哈哈~",
        "買安神平氣丹" : "哼!像你這種人我是不會將我的藥賣給你的!走吧!",
        "買九轉還精丹" : "看你這樣子就知道你是個好人，真可惜，我生平最討厭好人啦!哈哈~",
        "武功" : "我所修練的功夫有基本拳腳（300）、基本輕功（200）、基本招架（200）、基本內功（200）。"
    ]));
    set_skill("unarmed", 300);
    set_skill("dodge", 200);
    set_skill("parry", 200);
    set_skill("force", 200);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    set("rjh_sale_event", "sale_man_b.txt");
    set("vendor_goods", ([
        "rekee": "/obj/rjh/drug/rekee", // 安神平氣丹
        "reenergy": "/obj/rjh/drug/reenergy", // 九轉還精丹
    ]));
    set("vendor_prices", ([
        "rekee": 700, // 安神平氣丹
        "reenergy": 350, // 九轉還精丹
    ]));
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
