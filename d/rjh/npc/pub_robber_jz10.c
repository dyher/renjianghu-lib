// 山賊 (robber_jz10) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("山賊", ({ "robber_jz10", "robber_jz10" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 25);
    set("long", "盤迴在荊州四周的流寇，兇狠非常。\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 30);
    set("int", 30);
    set("cps", 25);
    set("con", 30);
    set("max_gin", 301);
    set("max_kee", 301);
    set("max_sen", 150);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2500);
    set("rjh_attr", 514);
    set("rjh_generation", 100);
    set("rjh_shen", -200);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "robber_jz.txt");
    set("inquiry", ([
        "_guard" : "我清風寨那能任你可隨意進出?不想死的就快滾!!!",
        "_killwin" : "嗚.....................",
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
