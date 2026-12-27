// 武館門生 (student_td07) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("武館門生", ({ "student_td07", "student_td07" }));
    set("title", "天道武館");
    set("gender", "男性");
    set("age", 28);
    set("long", "他是天道武館的比武代表。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 32);
    set("int", 45);
    set("cps", 32);
    set("con", 32);
    set("max_gin", 324);
    set("max_kee", 324);
    set("max_sen", 225);
    set("max_force", 516);
    set("force", 516);
    set("combat_exp", 10000);
    set("rjh_attr", 514);
    set("rjh_generation", 1);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "fight03.txt");
    set("family/family_name", "天道武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本刀法（80）、基本輕功（70）、基本內功（70）、基本招架（70）、基本拳腳（70）。"
    ]));
    set_skill("blade", 80);
    set_skill("dodge", 70);
    set_skill("force", 70);
    set_skill("parry", 70);
    set_skill("unarmed", 70);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dadao")->wield();
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
