// 鐵匠 (smith2) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("鐵匠", ({ "smith2", "smith2" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "這是一位專門打造武器防具為生的工匠。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 25);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 272);
    set("max_kee", 272);
    set("max_sen", 125);
    set("max_force", 3);
    set("force", 3);
    set("combat_exp", 5500);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("inquiry", ([
        "武器" : "我的武器都是精鋼打造,血不白刃,[列出武器選單]",
        "防具" : "我的防具都是精心打造,為了生命安全,買一幅吧[列出防具選單]",
        "武功" : "我所修練的功夫有基本拳腳（20）、基本招架（20）、基本輕功（10）、基本內功（10）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("parry", 20);
    set_skill("dodge", 10);
    set_skill("force", 10);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    // 推斷對應：原版無 NPC 明文引用此事件（見 convert_vendor.py）
    set("rjh_sale_event", "sale_weapon.txt");
    set("vendor_goods", ([
        "duanjian": "/obj/rjh/weapon/duanjian", // 短劍
        "changjian": "/obj/rjh/weapon/changjian", // 長劍
        "gangjian": "/obj/rjh/weapon/gangjian", // 鋼劍
        "dandao": "/obj/rjh/weapon/dandao", // 單刀
        "dadao": "/obj/rjh/weapon/dadao", // 大刀
        "gangdao": "/obj/rjh/weapon/gangdao", // 鋼刀
        "gangzhang": "/obj/rjh/weapon/gangzhang", // 鋼杖
        "ironshan": "/obj/rjh/weapon/ironshan", // 鐵扇
    ]));
    set("vendor_prices", ([
        "duanjian": 700, // 短劍
        "changjian": 2000, // 長劍
        "gangjian": 3000, // 鋼劍
        "dandao": 500, // 單刀
        "dadao": 2000, // 大刀
        "gangdao": 3000, // 鋼刀
        "gangzhang": 1000, // 鋼杖
        "ironshan": 500, // 鐵扇
    ]));
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
