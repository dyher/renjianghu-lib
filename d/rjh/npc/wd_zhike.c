// 知客道長 (zhike) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("知客道長", ({ "zhike", "zhike" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 30);
    set("long", "他是武當山的知客道長。\n");
    set("attitude", "peaceful");
    set("str", 29);
    set("cor", 30);
    set("int", 20);
    set("cps", 31);
    set("con", 30);
    set("max_gin", 302);
    set("max_kee", 302);
    set("max_sen", 100);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 5000);
    set("rjh_attr", 514);
    set("rjh_generation", 4);
    set("rjh_shen", 500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 4);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（40）、基本招架（40）、基本輕功（40）、基本內功（60）、基本劍法（20）、道學心法（20）。"
    ]));
    set_skill("unarmed", 40);
    set_skill("parry", 40);
    set_skill("dodge", 40);
    set_skill("force", 60);
    set_skill("sword", 20);
    set_skill("taoism", 20);
    set_skill("rjh-othertaoism", 20);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/qingrobe")->wear();
    }
}
