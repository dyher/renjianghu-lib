// 明教徒 (mcnpc_a04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("明教徒", ({ "mcnpc_a04", "mcnpc_a04" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 20);
    set("long", "一位明教的教徒\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 30);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 301);
    set("max_kee", 301);
    set("max_sen", 150);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 4000);
    set("rjh_attr", 2);
    set("rjh_generation", 30);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 30);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（10）、基本輕功（10）、基本招架（10）、基本棍法（10）、基本內功（10）。"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    set_skill("staff", 10);
    set_skill("force", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
