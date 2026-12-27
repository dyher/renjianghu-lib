// 尼姑 (em_xiaonigu26) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("尼姑", ({ "em_xiaonigu26", "em_xiaonigu26" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 25);
    set("long", "一個小時候被遺棄的孩子，從小被峨眉派收養，並教了她一些基本武功。\n");
    set("attitude", "peaceful");
    set("str", 29);
    set("cor", 29);
    set("int", 29);
    set("cps", 29);
    set("con", 29);
    set("max_gin", 290);
    set("max_kee", 290);
    set("max_sen", 145);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2000);
    set("rjh_attr", 514);
    set("rjh_generation", 4);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("family/family_name", "峨眉派");
    set("family/generation", 4);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（40）、基本輕功（40）、基本內功（40）、基本劍法（40）、基本招架（40）。"
    ]));
    set_skill("unarmed", 40);
    set_skill("dodge", 40);
    set_skill("force", 40);
    set_skill("sword", 40);
    set_skill("parry", 40);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
