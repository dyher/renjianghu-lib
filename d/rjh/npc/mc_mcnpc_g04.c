// 旗將使徒 (mcnpc_g04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("旗將使徒", ({ "mcnpc_g04", "mcnpc_g04" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 20);
    set("long", "一位明教金旗的教徒\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 120);
    set("int", 30);
    set("cps", 100);
    set("con", 120);
    set("max_gin", 1201);
    set("max_kee", 1201);
    set("max_sen", 150);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 4000);
    set("rjh_attr", 514);
    set("rjh_generation", 28);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 600);
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 28);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（80）、基本輕功（80）、基本內功（80）、基本招架（80）、草上飛（80）、混元一氣功（80）、大風雲飛掌（80）、小擒拿手（80）、基本劍法（80）、不知名劍法（80）。"
    ]));
    set_skill("unarmed", 80);
    set_skill("dodge", 80);
    set_skill("force", 80);
    set_skill("parry", 80);
    set_skill("sword", 80);
    set_skill("rjh-mcsk-01", 80);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 80);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-04", 80);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 80);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-06", 80);
    map_skill("sword", "rjh-mcsk-06");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
