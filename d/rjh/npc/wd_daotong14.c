// 弟子 (daotong14) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("弟子", ({ "daotong14", "daotong14" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 25);
    set("long", "他是武當山的正式弟子。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 50);
    set("int", 28);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 502);
    set("max_kee", 502);
    set("max_sen", 140);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 5000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（20）、基本招架（20）、基本輕功（20）、基本內功（20）、基本劍法（20）、太極拳（20）、易筋經（20）、梯雲縱（20）、太極劍（20）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("parry", 20);
    set_skill("dodge", 20);
    set_skill("force", 20);
    set_skill("sword", 20);
    set_skill("rjh-unarmed-taiji", 20);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-hunyuan", 20);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-tiyunzhong", 20);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 20);
    map_skill("sword", "rjh-sword-taiji");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/qingrobe")->wear();
    }
}
