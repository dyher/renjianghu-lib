// 明教徒 (mcnpc_f10) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("明教徒", ({ "mcnpc_f10", "mcnpc_f10" }));
    set("title", "明教");
    set("gender", "女性");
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
    set("max_force", 518);
    set("force", 518);
    set("combat_exp", 4000);
    set("rjh_attr", 518);
    set("rjh_generation", 30);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 30);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本輕功（150）、基本招架（150）、基本棍法（150）、基本內功（150）。"
    ]));
    set_skill("unarmed", 150);
    set_skill("dodge", 150);
    set_skill("parry", 150);
    set_skill("staff", 150);
    set_skill("force", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
