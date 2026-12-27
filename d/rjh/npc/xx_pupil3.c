// 門生 (pupil3) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("門生", ({ "pupil3", "pupil3" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 18);
    set("long", "這是一個星宿派的弟子。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 27);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 270);
    set("max_kee", 270);
    set("max_sen", 135);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", -50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("family/family_name", "星宿派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（20）、基本招架（20）、基本輕功（20）、基本內功（20）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("parry", 20);
    set_skill("dodge", 20);
    set_skill("force", 20);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
