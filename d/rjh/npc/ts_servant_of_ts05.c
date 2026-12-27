// 家丁 (servant_of_ts05) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("家丁", ({ "servant_of_ts05", "servant_of_ts05" }));
    set("title", "崔家");
    set("gender", "男性");
    set("age", 25);
    set("long", "崔家的家丁\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 25);
    set("int", 20);
    set("cps", 25);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 100);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 1000);
    set("rjh_attr", 514);
    set("rjh_generation", 100);
    set("rjh_shen", 150);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "無");
    set("family/family_name", "崔家");
    set("family/generation", 100);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "我們崔家哪能容得外人自由進出?壯士請留步",
        "武功" : "我所修練的功夫有基本內功（50）、基本招架（30）、基本拳腳（30）。"
    ]));
    set_skill("force", 50);
    set_skill("parry", 30);
    set_skill("unarmed", 30);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
