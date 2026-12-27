// 刀客 (daoman006) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("刀客", ({ "daoman006", "daoman006" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 45);
    set("long", "他是在各地浪蕩的刀客\n");
    set("attitude", "peaceful");
    set("str", 55);
    set("cor", 55);
    set("int", 55);
    set("cps", 55);
    set("con", 55);
    set("max_gin", 590);
    set("max_kee", 590);
    set("max_sen", 275);
    set("max_force", 22);
    set("force", 22);
    set("combat_exp", 100000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", -5000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 1000);
    set("rjh_event", "無");
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（100）、基本輕功（100）、基本內功（100）、基本招架（100）、道學心法（100）、基本刀法（100）、基本劍法（100）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 100);
    set_skill("taoism", 60);
    set_skill("blade", 100);
    set_skill("sword", 100);
    set_skill("rjh-othertaoism", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dao")->wield();
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
