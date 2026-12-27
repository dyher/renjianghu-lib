// 武館門生 (student_td04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("武館門生", ({ "student_td04", "student_td04" }));
    set("title", "天道武館");
    set("gender", "男性");
    set("age", 28);
    set("long", "他是天道武館的門生。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 20);
    set("int", 45);
    set("cps", 20);
    set("con", 20);
    set("max_gin", 201);
    set("max_kee", 201);
    set("max_sen", 225);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 3000);
    set("rjh_attr", 514);
    set("rjh_generation", 1);
    set("rjh_shen", 150);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "天道武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本刀法（80）、基本輕功（50）、基本內功（50）、基本招架（50）、基本拳腳（50）。"
    ]));
    set_skill("blade", 80);
    set_skill("dodge", 50);
    set_skill("force", 50);
    set_skill("parry", 50);
    set_skill("unarmed", 50);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dadao")->wield();
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
