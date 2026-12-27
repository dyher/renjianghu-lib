// 王五 (wang_woo) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("王五", ({ "wang_woo", "wang_woo" }));
    set("title", "天道武館");
    set("gender", "男性");
    set("age", 40);
    set("long", "他是天道武館的館長，人喚大刀王五\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 40);
    set("int", 45);
    set("cps", 25);
    set("con", 40);
    set("max_gin", 401);
    set("max_kee", 401);
    set("max_sen", 225);
    set("max_force", 512);
    set("force", 512);
    set("combat_exp", 3000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 200);
    set("rjh_money", 700);
    set("rjh_event", "無");
    set("family/family_name", "天道武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "習武" : "想向我習武?那你的刀法可得有一定程度才行~哈哈",
        "武功" : "我所修練的功夫有基本拳腳（50）、基本刀法（200）、基本輕功（100）、基本內功（100）、基本招架（130）、基本劍法（50）。"
    ]));
    set("rjh_conditions", ([
        "rjh-baseblade" : 100
    ]));
    set_skill("unarmed", 50);
    set_skill("blade", 200);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 130);
    set_skill("sword", 50);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangdao")->wield();
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
