// 門生 (pupil11) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("門生", ({ "pupil11", "pupil11" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 21);
    set("long", "這是一個星宿派的弟子。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 30);
    set("int", 27);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 301);
    set("max_kee", 301);
    set("max_sen", 135);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 4000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", -50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "星宿派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "金創藥" : "你沒有足夠的錢",
        "台灣爛香蕉" : "你沒有足狗的錢",
        "椰子" : "你沒有足狗的錢",
        "臭豆腐" : "你沒有足狗的錢",
        "香雞排" : "你沒有足狗的錢",
        "老人茶" : "你沒有足夠的錢",
        "雪靈芝" : "你沒有足夠的錢",
        "天山玉露" : "你沒有足夠的錢",
        "關東煮" : "你沒有足狗的錢",
        "武功" : "我所修練的功夫有基本拳腳（20）、基本招架（20）、基本輕功（20）、基本內功（20）、基本棍法（20）、星宿毒掌（20）、化功大法（20）、摘星功（20）、天山杖法（20）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("parry", 20);
    set_skill("dodge", 20);
    set_skill("force", 20);
    set_skill("staff", 20);
    set_skill("rjh-unarmed-xingxiu", 20);
    map_skill("unarmed", "rjh-unarmed-xingxiu");
    set_skill("rjh-force-huagong", 20);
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
