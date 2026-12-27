// 山賊二頭目 (robber_2nd) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("山賊二頭目", ({ "robber_2nd", "robber_2nd" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 33);
    set("long", "清風寨二頭目，他是清風寨的智囊。\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 25);
    set("int", 30);
    set("cps", 30);
    set("con", 25);
    set("max_gin", 253);
    set("max_kee", 253);
    set("max_sen", 150);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 8000);
    set("rjh_attr", 514);
    set("rjh_generation", 100);
    set("rjh_shen", -350);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 300);
    set("rjh_event", "robber_jz.txt");
    set("inquiry", ([
        "_guard" : "我清風寨那能任你可隨意進出?不想死的就快滾!!!",
        "_killwin" : "嗚.....................",
        "武功" : "我所修練的功夫有基本招架（50）、基本輕功（50）、基本內功（35）、基本刀法（75）。"
    ]));
    set_skill("parry", 50);
    set_skill("dodge", 50);
    set_skill("force", 35);
    set_skill("blade", 75);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangdao")->wield();
    }
}
