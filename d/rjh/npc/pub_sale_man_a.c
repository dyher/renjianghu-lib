// 邱處機 (sale_man_a) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("邱處機", ({ "sale_man_a", "sale_man_a" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 45);
    set("long", "他是全真教內一位醫術相當高的道士\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 40);
    set("int", 50);
    set("cps", 45);
    set("con", 40);
    set("max_gin", 406);
    set("max_kee", 406);
    set("max_sen", 250);
    set("max_force", 5);
    set("force", 5);
    set("combat_exp", 15000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 400);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 300);
    set("rjh_event", "sale_man.txt");
    set("inquiry", ([
        "功用" : "哼!像你這種人我是不會將我的藥賣給你的!走吧!",
        "價錢" : "哼!像你這種人我是不會將我的藥賣給你的!走吧!",
        "買再生丸" : "哼!像你這種人我是不會將我的藥賣給你的!走吧!",
        "買回神丸" : "哼!像你這種人我是不會將我的藥賣給你的!走吧!",
        "買金創藥" : "你沒有足夠的錢",
        "武功" : "我所修練的功夫有基本劍法（200）、基本拳腳（200）、基本輕功（200）、基本招架（200）、基本內功（200）。"
    ]));
    set_skill("sword", 200);
    set_skill("unarmed", 200);
    set_skill("dodge", 200);
    set_skill("parry", 200);
    set_skill("force", 200);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    set("rjh_sale_event", "sale_man.txt");
    set("vendor_goods", ([
        "zaishengwan": "/obj/rjh/drug/zaishengwan", // 再生丸
        "huishenwan": "/obj/rjh/drug/huishenwan", // 回神丸
        "jinchuangyao": "/obj/rjh/drug/jinchuangyao", // 金創藥
    ]));
    set("vendor_prices", ([
        "zaishengwan": 500, // 再生丸
        "huishenwan": 300, // 回神丸
        "jinchuangyao": 100, // 金創藥
    ]));
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
