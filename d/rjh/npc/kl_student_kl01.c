// 武館門生 (student_kl01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("武館門生", ({ "student_kl01", "student_kl01" }));
    set("title", "崑崙武館");
    set("gender", "男性");
    set("age", 25);
    set("long", "他是崑崙武館的門生。擅長各類拳腳技能。\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 45);
    set("cps", 25);
    set("con", 30);
    set("max_gin", 301);
    set("max_kee", 301);
    set("max_sen", 225);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 3000);
    set("rjh_attr", 514);
    set("rjh_generation", 1);
    set("rjh_shen", 150);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "崑崙武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（80）、基本刀法（80）、基本輕功（80）、基本內功（80）、基本招架（60）、基本劍法（60）。"
    ]));
    set_skill("unarmed", 80);
    set_skill("blade", 80);
    set_skill("dodge", 80);
    set_skill("force", 80);
    set_skill("parry", 60);
    set_skill("sword", 60);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
