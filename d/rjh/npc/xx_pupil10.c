// 入門弟子 (pupil10) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("入門弟子", ({ "pupil10", "pupil10" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 21);
    set("long", "這是一個星宿派的入門弟子。\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 37);
    set("int", 27);
    set("cps", 25);
    set("con", 37);
    set("max_gin", 371);
    set("max_kee", 371);
    set("max_sen", 135);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 4000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", -100);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("rjh_event", "無");
    set("family/family_name", "星宿派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（20）、基本招架（20）、基本輕功（20）、基本棍法（20）、星宿毒掌（20）、化功大法（80）、摘星功（20）、天山杖法（20）、基本內功（100）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("parry", 20);
    set_skill("dodge", 20);
    set_skill("staff", 20);
    set_skill("force", 100);
    set_skill("rjh-unarmed-xingxiu", 20);
    map_skill("unarmed", "rjh-unarmed-xingxiu");
    set_skill("rjh-force-huagong", 80);
    map_skill("force", "rjh-force-huagong");
    set_skill("rjh-step-zhaixing", 20);
    map_skill("dodge", "rjh-step-zhaixing");
    set_skill("rjh-staff-tianshan", 20);
    map_skill("staff", "rjh-staff-tianshan");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhubang")->wield();
        carry_object("/obj/rjh/equip/pinkcloth")->wear();
    }
}
