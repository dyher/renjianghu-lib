// 上官鎮遠 (chenn_uan) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
inherit F_VENDOR;
void create()
{
    set_name("上官鎮遠", ({ "chenn_uan", "chenn_uan" }));
    set("title", "鎮遠武館");
    set("gender", "男性");
    set("age", 40);
    set("long", "他是上官家兄弟的老大，名喚鎮遠\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 35);
    set("int", 40);
    set("cps", 30);
    set("con", 35);
    set("max_gin", 378);
    set("max_kee", 378);
    set("max_sen", 200);
    set("max_force", 526);
    set("force", 526);
    set("combat_exp", 70000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 150);
    set("rjh_event", "letter_ca.txt");
    set("family/family_name", "鎮遠武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "交予家書" : "請你盡快去吧!將我二弟的近況告訴我吧!",
        "願意" : "先將信交給我二弟再說吧!",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本刀法（130）、基本輕功（100）、基本內功（150）、基本招架（100）、基本劍法（130）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("blade", 130);
    set_skill("dodge", 100);
    set_skill("force", 150);
    set_skill("parry", 100);
    set_skill("sword", 130);
    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）===
    set("rjh_sale_event", "newsale_01.sal");
    set("rjh_sale_categories", ({ "藥品", "食物", "飲料", "武器", "裝備" }));
    // 原版 .sal 只有類別、買賣處理為 stub，無貨品定義，不設 vendor_goods
    // === vendor 結束 ===
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dadao")->wield();
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
