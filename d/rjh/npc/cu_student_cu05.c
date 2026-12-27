// 武館門生 (student_cu05) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("武館門生", ({ "student_cu05", "student_cu05" }));
    set("title", "鎮遠武館");
    set("gender", "男性");
    set("age", 25);
    set("long", "他是鎮遠武館的比武代表。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 30);
    set("int", 45);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 303);
    set("max_kee", 303);
    set("max_sen", 225);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 8000);
    set("rjh_attr", 514);
    set("rjh_generation", 1);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "fight02.txt");
    set("family/family_name", "鎮遠武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（100）、基本刀法（50）、基本輕功（50）、基本內功（50）、基本招架（50）、基本劍法（50）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("blade", 50);
    set_skill("dodge", 50);
    set_skill("force", 50);
    set_skill("parry", 50);
    set_skill("sword", 50);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
