// 宋遠橋 (songyuanchiao) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("宋遠橋", ({ "songyuanchiao", "songyuanchiao" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 60);
    set("long", "名聞天下之武當七俠，他是七人之首，精通易經。\n");
    set("attitude", "peaceful");
    set("str", 37);
    set("cor", 38);
    set("int", 25);
    set("cps", 35);
    set("con", 38);
    set("max_gin", 460);
    set("max_kee", 460);
    set("max_sen", 125);
    set("max_force", 552);
    set("force", 552);
    set("combat_exp", 200000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", 5000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（200）、基本招架（200）、基本輕功（200）、基本內功（250）、基本劍法（140）、太極拳（110）、太極神功（120）、梯雲縱（120）、太極劍（130）、讀書寫字（100）、道學心法（130）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 5000,
        "rjh-basesword" : 30,
        "rjh-sword-taiji" : 20,
        "rjh-othertaoism" : 30
    ]));
    set_skill("unarmed", 200);
    set_skill("parry", 200);
    set_skill("dodge", 200);
    set_skill("force", 250);
    set_skill("sword", 140);
    set_skill("literate", 60);
    set_skill("taoism", 75);
    set_skill("rjh-unarmed-taiji", 110);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 120);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 120);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 130);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 100);
    set_skill("rjh-othertaoism", 130);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
