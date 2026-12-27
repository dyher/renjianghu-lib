// 當-� (shutdowner) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("當-�", ({ "shutdowner", "shutdowner" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 20);
    set("long", "盤迴在荊州四周的小賊。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 25);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 270);
    set("max_kee", 270);
    set("max_sen", 125);
    set("max_force", 6);
    set("force", 6);
    set("combat_exp", 2000);
    set("rjh_attr", 6);
    set("rjh_generation", 0);
    set("rjh_shen", -50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（17）、基本招架（17）、基本輕功（19）、基本內功（17）。"
    ]));
    set_skill("unarmed", 17);
    set_skill("parry", 17);
    set_skill("dodge", 19);
    set_skill("force", 17);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
