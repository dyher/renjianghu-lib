// 張翠山 (cheangchesan) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("張翠山", ({ "cheangchesan", "cheangchesan" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 54);
    set("long", "名聞天下之武當七俠，他是排行第五，文武全材，最為張三豐喜愛。\n");
    set("attitude", "peaceful");
    set("str", 39);
    set("cor", 39);
    set("int", 25);
    set("cps", 40);
    set("con", 39);
    set("max_gin", 490);
    set("max_kee", 490);
    set("max_sen", 125);
    set("max_force", 562);
    set("force", 562);
    set("combat_exp", 250000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", 5000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（200）、基本招架（200）、基本輕功（140）、基本內功（250）、基本劍法（350）、太極拳（140）、太極神功（140）、梯雲縱（130）、太極劍（160）、讀書寫字（130）、道學心法（110）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 5000,
        "rjh-force-taiji" : 30,
        "rjh-unarmed-taiji" : 40
    ]));
    set_skill("unarmed", 200);
    set_skill("parry", 200);
    set_skill("dodge", 140);
    set_skill("force", 250);
    set_skill("sword", 350);
    set_skill("literate", 75);
    set_skill("taoism", 65);
    set_skill("rjh-unarmed-taiji", 140);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 140);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 130);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 160);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 130);
    set_skill("rjh-othertaoism", 110);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
