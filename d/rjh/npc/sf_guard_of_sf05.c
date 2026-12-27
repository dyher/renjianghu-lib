// 書記官 (guard_of_sf05) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("書記官", ({ "guard_of_sf05", "guard_of_sf05" }));
    set("title", "縣府");
    set("gender", "男性");
    set("age", 30);
    set("long", "縣令的書記官\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 20);
    set("cps", 25);
    set("con", 30);
    set("max_gin", 300);
    set("max_kee", 300);
    set("max_sen", 100);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 1000);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 400);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 400);
    set("rjh_event", "無");
    set("family/family_name", "縣府");
    set("family/generation", 100);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本劍法（80）、基本內功（80）、基本招架（80）。"
    ]));
    set_skill("sword", 80);
    set_skill("force", 80);
    set_skill("parry", 80);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/jian")->wield();
    }
}
