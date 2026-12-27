// 西域人 (mcnpc_i04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("西域人", ({ "mcnpc_i04", "mcnpc_i04" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 20);
    set("long", "一位明教掌旗的教徒長\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 30);
    set("cps", 60);
    set("con", 60);
    set("max_gin", 640);
    set("max_kee", 640);
    set("max_sen", 150);
    set("max_force", 534);
    set("force", 534);
    set("combat_exp", 100000);
    set("rjh_attr", 514);
    set("rjh_generation", 28);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 28);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本輕功（150）、基本內功（150）、基本招架（150）、草上飛（150）、混元一氣功（150）、大風雲飛掌（150）、小擒拿手（150）、基本劍法（150）、不知名劍法（150）。"
    ]));
    set_skill("unarmed", 150);
    set_skill("dodge", 150);
    set_skill("force", 150);
    set_skill("parry", 150);
    set_skill("sword", 150);
    set_skill("rjh-mcsk-01", 150);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 150);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-04", 150);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 150);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-06", 150);
    map_skill("sword", "rjh-mcsk-06");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
