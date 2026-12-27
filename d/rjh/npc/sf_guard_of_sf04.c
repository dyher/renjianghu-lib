// 護衛 (guard_of_sf04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("護衛", ({ "guard_of_sf04", "guard_of_sf04" }));
    set("title", "縣府");
    set("gender", "男性");
    set("age", 30);
    set("long", "縣令的貼身護衛\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 40);
    set("int", 20);
    set("cps", 30);
    set("con", 40);
    set("max_gin", 400);
    set("max_kee", 400);
    set("max_sen", 100);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 1000);
    set("rjh_attr", 514);
    set("rjh_generation", 100);
    set("rjh_shen", 300);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 300);
    set("rjh_event", "無");
    set("family/family_name", "縣府");
    set("family/generation", 100);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "這府衙可不是你隨隨便便能來去自如的地方呀!壯士請留步。",
        "武功" : "我所修練的功夫有基本劍法（80）、基本內功（80）、基本招架（80）。"
    ]));
    set_skill("sword", 80);
    set_skill("force", 80);
    set_skill("parry", 80);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/jian")->wield();
    }
}
