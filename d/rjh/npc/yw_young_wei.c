// 上官揚威 (young_wei) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("上官揚威", ({ "young_wei", "young_wei" }));
    set("title", "揚威武館");
    set("gender", "男性");
    set("age", 35);
    set("long", "他是上官家兄弟的老二，名喚揚威\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 35);
    set("int", 40);
    set("cps", 33);
    set("con", 35);
    set("max_gin", 378);
    set("max_kee", 378);
    set("max_sen", 200);
    set("max_force", 526);
    set("force", 526);
    set("combat_exp", 70000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 150);
    set("rjh_event", "letter_ly.txt");
    set("family/family_name", "揚威武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "交予家書" : "咦?信呢?",
        "願意" : "先將信交給我大哥再說吧!",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本刀法（130）、基本輕功（150）、基本內功（100）、基本招架（130）、基本劍法（150）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("blade", 130);
    set_skill("dodge", 150);
    set_skill("force", 100);
    set_skill("parry", 130);
    set_skill("sword", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/jian")->wield();
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
