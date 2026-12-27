// 管家 (servant_of_ts10) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("管家", ({ "servant_of_ts10", "servant_of_ts10" }));
    set("title", "崔家");
    set("gender", "男性");
    set("age", 40);
    set("long", "崔家的總管\n");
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
    set("rjh_shen", 200);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "無");
    set("family/family_name", "崔家");
    set("family/generation", 100);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本內功（50）、基本招架（50）、基本拳腳（50）。"
    ]));
    set_skill("force", 50);
    set_skill("parry", 50);
    set_skill("unarmed", 50);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
