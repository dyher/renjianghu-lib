// 莫聲谷 (mosangu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("莫聲谷", ({ "mosangu", "mosangu" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 50);
    set("long", "名聞天下之武當七俠，他是排行第七。\n");
    set("attitude", "peaceful");
    set("str", 37);
    set("cor", 40);
    set("int", 25);
    set("cps", 40);
    set("con", 40);
    set("max_gin", 496);
    set("max_kee", 496);
    set("max_sen", 125);
    set("max_force", 560);
    set("force", 560);
    set("combat_exp", 240000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", 5000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本招架（120）、基本輕功（140）、基本內功（130）、基本劍法（130）、太極拳（150）、太極神功（140）、梯雲縱（120）、太極劍（120）、讀書寫字（100）、道學心法（120）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 5000,
        "rjh-basedodge" : 30,
        "rjh-force-taiji" : 30
    ]));
    set_skill("unarmed", 150);
    set_skill("parry", 120);
    set_skill("dodge", 140);
    set_skill("force", 130);
    set_skill("sword", 130);
    set_skill("literate", 60);
    set_skill("taoism", 70);
    set_skill("rjh-unarmed-taiji", 150);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 140);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 120);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 120);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 100);
    set_skill("rjh-othertaoism", 120);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
