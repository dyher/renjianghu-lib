// 貼身護衛 (guard_of_ts06) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("貼身護衛", ({ "guard_of_ts06", "guard_of_ts06" }));
    set("title", "崔家");
    set("gender", "男性");
    set("age", 28);
    set("long", "崔家請來的護衛，實力不容小視\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 33);
    set("int", 20);
    set("cps", 30);
    set("con", 33);
    set("max_gin", 330);
    set("max_kee", 330);
    set("max_sen", 100);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 1000);
    set("rjh_attr", 514);
    set("rjh_generation", 100);
    set("rjh_shen", 200);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 300);
    set("rjh_event", "無");
    set("family/family_name", "崔家");
    set("family/generation", 100);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "我們崔家哪能容得外人自由進出?壯士請留步",
        "武功" : "我所修練的功夫有基本劍法（75）、基本內功（75）、基本招架（75）。"
    ]));
    set_skill("sword", 75);
    set_skill("force", 75);
    set_skill("parry", 75);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/jian")->wield();
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
