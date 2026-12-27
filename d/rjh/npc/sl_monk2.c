// 和尚 (monk2) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("和尚", ({ "monk2", "monk2" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 18);
    set("long", "剛入寺出家的小和尚。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 25);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 270);
    set("max_kee", 270);
    set("max_sen", 125);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2100);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("family/family_name", "少林派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "出家" : "施主，若你希望入寺修行，請找道成禪師。",
        "武功" : "我所修練的功夫有基本拳腳（14）、基本招架（15）、基本輕功（18）、基本內功（18）。"
    ]));
    set_skill("unarmed", 14);
    set_skill("parry", 15);
    set_skill("dodge", 18);
    set_skill("force", 18);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
