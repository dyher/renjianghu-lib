// 山賊三頭目 (robber_3rd) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("山賊三頭目", ({ "robber_3rd", "robber_3rd" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 30);
    set("long", "清風寨三頭目，長得虎臂熊腰，膀闊臂圓。\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 40);
    set("int", 30);
    set("cps", 20);
    set("con", 40);
    set("max_gin", 403);
    set("max_kee", 403);
    set("max_sen", 150);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 8000);
    set("rjh_attr", 514);
    set("rjh_generation", 100);
    set("rjh_shen", -350);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 400);
    set("rjh_event", "robber_jz.txt");
    set("inquiry", ([
        "_guard" : "我清風寨那能任你可隨意進出?不想死的就快滾!!!",
        "_killwin" : "嗚.....................",
        "武功" : "我所修練的功夫有基本招架（50）、基本輕功（50）、基本內功（80）、基本刀法（35）。"
    ]));
    set_skill("parry", 50);
    set_skill("dodge", 50);
    set_skill("force", 80);
    set_skill("blade", 35);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangdao")->wield();
    }
}
