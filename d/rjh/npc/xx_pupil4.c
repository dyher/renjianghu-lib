// 門生 (pupil4) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("門生", ({ "pupil4", "pupil4" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 21);
    set("long", "這是一個星宿派的弟子。\n");
    set("attitude", "peaceful");
    set("str", 26);
    set("cor", 26);
    set("int", 26);
    set("cps", 26);
    set("con", 26);
    set("max_gin", 260);
    set("max_kee", 260);
    set("max_sen", 130);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", -50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("family/family_name", "星宿派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（10）、基本招架（10）、基本輕功（10）、基本內功（10）、基本棍法（10）、星宿毒掌（10）、化功大法（10）、摘星功（10）、天山杖法（10）。"
    ]));
    set_skill("unarmed", 15);
    set_skill("parry", 10);
    set_skill("dodge", 15);
    set_skill("force", 15);
    set_skill("staff", 15);
    set_skill("rjh-unarmed-xingxiu", 10);
    map_skill("unarmed", "rjh-unarmed-xingxiu");
    set_skill("rjh-force-huagong", 10);
    map_skill("force", "rjh-force-huagong");
    set_skill("rjh-step-zhaixing", 10);
    map_skill("dodge", "rjh-step-zhaixing");
    set_skill("rjh-staff-tianshan", 10);
    map_skill("staff", "rjh-staff-tianshan");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhubang")->wield();
        carry_object("/obj/rjh/equip/pinkcloth")->wear();
    }
}
