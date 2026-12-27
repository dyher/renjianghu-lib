// 聖火使 (mcnpc_i01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("聖火使", ({ "mcnpc_i01", "mcnpc_i01" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 20);
    set("long", "一位明教聖火使\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 60);
    set("int", 30);
    set("cps", 50);
    set("con", 60);
    set("max_gin", 636);
    set("max_kee", 636);
    set("max_sen", 150);
    set("max_force", 532);
    set("force", 532);
    set("combat_exp", 90000);
    set("rjh_attr", 514);
    set("rjh_generation", 27);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 27);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（100）、基本輕功（100）、基本內功（100）、基本招架（100）、草上飛（100）、混元一氣功（100）、大風雲飛掌（100）、小擒拿手（100）、基本劍法（100）、不知名劍法（100）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 100);
    set_skill("sword", 100);
    set_skill("rjh-mcsk-01", 100);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 100);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-04", 100);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 100);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-06", 100);
    map_skill("sword", "rjh-mcsk-06");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
