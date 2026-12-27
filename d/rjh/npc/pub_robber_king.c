// 山賊頭子 (robber_king) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("山賊頭子", ({ "robber_king", "robber_king" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "清風寨寨主，李芳便是被他捉來的。\n");
    set("attitude", "peaceful");
    set("str", 33);
    set("cor", 35);
    set("int", 30);
    set("cps", 25);
    set("con", 35);
    set("max_gin", 354);
    set("max_kee", 354);
    set("max_sen", 150);
    set("max_force", 516);
    set("force", 516);
    set("combat_exp", 10000);
    set("rjh_attr", 514);
    set("rjh_generation", 100);
    set("rjh_shen", -500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "robber_king.txt");
    set("inquiry", ([
        "_guard" : "我清風寨那能任你可隨意進出?不想死的就快滾!!!",
        "_killwin" : "你打倒山賊頭目得到600銅錢",
        "武功" : "我所修練的功夫有基本招架（50）、基本輕功（50）、基本內功（50）、基本刀法（100）。"
    ]));
    set_skill("parry", 50);
    set_skill("dodge", 50);
    set_skill("force", 50);
    set_skill("blade", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangdao")->wield();
    }
}
