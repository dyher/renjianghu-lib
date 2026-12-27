// 樵夫 (woodman01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("樵夫", ({ "woodman01", "woodman01" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "盤迴在山邊的樵夫。\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 30);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 300);
    set("max_kee", 300);
    set("max_sen", 150);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 2000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 250);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "fox_02.txt");
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（18）、基本招架（18）、基本輕功（19）、基本內功（17）。"
    ]));
    set_skill("unarmed", 18);
    set_skill("parry", 18);
    set_skill("dodge", 19);
    set_skill("force", 17);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
