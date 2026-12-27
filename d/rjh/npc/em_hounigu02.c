// 小尼姑 (hounigu02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("小尼姑", ({ "hounigu02", "hounigu02" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 14);
    set("long", "一個小時候被遺棄的孩子，從小被峨眉派收養，並教了她一些基本武功。\n");
    set("attitude", "peaceful");
    set("str", 20);
    set("cor", 30);
    set("int", 30);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 300);
    set("max_kee", 300);
    set("max_sen", 150);
    set("max_force", 518);
    set("force", 518);
    set("combat_exp", 1000);
    set("rjh_attr", 518);
    set("rjh_generation", 4);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "峨眉派");
    set("family/generation", 4);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（20）、基本輕功（35）、基本內功（20）、基本劍法（20）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("dodge", 35);
    set_skill("force", 20);
    set_skill("sword", 20);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
