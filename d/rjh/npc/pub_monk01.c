// 苦雲和尚 (monk01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("苦雲和尚", ({ "monk01", "monk01" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 65);
    set("long", "他是在各地雲行的和尚\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 50);
    set("int", 50);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 540);
    set("max_kee", 540);
    set("max_sen", 250);
    set("max_force", 534);
    set("force", 534);
    set("combat_exp", 100000);
    set("rjh_attr", 514);
    set("rjh_generation", 10);
    set("rjh_shen", 5000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 2000);
    set("rjh_event", "fox_01.txt");
    set("inquiry", ([
        "_guard" : "[苦雲和尚]:這位施主,請留步.",
        "_killwin" : "唉....去吧,希望你能為民除害...",
        "武功" : "我所修練的功夫有基本拳腳（150）、基本輕功（100）、基本內功（100）、基本招架（100）、道學心法（100）。"
    ]));
    set_skill("unarmed", 150);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 100);
    set_skill("taoism", 60);
    set_skill("rjh-othertaoism", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
