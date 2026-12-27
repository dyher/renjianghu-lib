// 殷梨亭 (inlitin) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("殷梨亭", ({ "inlitin", "inlitin" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 52);
    set("long", "名聞天下之武當七俠，他是排行第六，為人較衝動，正義感極強。\n");
    set("attitude", "peaceful");
    set("str", 38);
    set("cor", 39);
    set("int", 25);
    set("cps", 40);
    set("con", 39);
    set("max_gin", 482);
    set("max_kee", 482);
    set("max_sen", 125);
    set("max_force", 558);
    set("force", 558);
    set("combat_exp", 230000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", 5000);
    set("rjh_money", 10);
    set("rjh_event", "new_b02.txt");
    set("family/family_name", "武當派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武當武器" : "多練個幾年將來好有所成",
        "武功" : "我所修練的功夫有基本拳腳（150）、基本招架（200）、基本輕功（200）、基本內功（250）、基本劍法（200）、太極拳（130）、太極神功（140）、梯雲縱（120）、太極劍（120）、讀書寫字（110）、道學心法（90）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 5000,
        "rjh-baseforce" : 30,
        "rjh-force-taiji" : 30,
        "內力" : 250
    ]));
    set_skill("unarmed", 150);
    set_skill("parry", 200);
    set_skill("dodge", 200);
    set_skill("force", 250);
    set_skill("sword", 200);
    set_skill("literate", 65);
    set_skill("taoism", 55);
    set_skill("rjh-unarmed-taiji", 130);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 140);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 120);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 120);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 110);
    set_skill("rjh-othertaoism", 90);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
