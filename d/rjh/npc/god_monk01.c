// 苦雲和尚 (monk01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("苦雲和尚", ({ "monk01", "monk01" }));
    set("title", "神族");
    set("gender", "男性");
    set("age", 65);
    set("long", "他是在各地雲行的和尚\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 35);
    set("int", 35);
    set("cps", 35);
    set("con", 35);
    set("max_gin", 370);
    set("max_kee", 370);
    set("max_sen", 175);
    set("max_force", 524);
    set("force", 524);
    set("combat_exp", 50000);
    set("rjh_attr", 514);
    set("rjh_generation", 10);
    set("rjh_shen", 5000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 250);
    set("rjh_event", "fox_01.txt");
    set("family/family_name", "神族");
    set("family/generation", 10);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "[苦雲和尚]:這位施主,此路危險,請留步.",
        "_killwin" : "唉....去吧,希望你能為民除害...",
        "武功" : "我所修練的功夫有基本拳腳（65）、基本輕功（65）、基本內功（65）、基本招架（65）、道學心法（100）。"
    ]));
    set_skill("unarmed", 65);
    set_skill("dodge", 65);
    set_skill("force", 65);
    set_skill("parry", 65);
    set_skill("taoism", 60);
    set_skill("rjh-othertaoism", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
