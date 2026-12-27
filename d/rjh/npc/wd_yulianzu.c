// 俞蓮舟 (yulianzu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("俞蓮舟", ({ "yulianzu", "yulianzu" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 58);
    set("long", "名聞天下之武當七俠，他是排行第二，武功卻為七人之冠。\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 40);
    set("int", 25);
    set("cps", 38);
    set("con", 40);
    set("max_gin", 520);
    set("max_kee", 520);
    set("max_sen", 125);
    set("max_force", 572);
    set("force", 572);
    set("combat_exp", 300000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", 5000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（200）、基本招架（150）、基本輕功（200）、基本內功（150）、基本劍法（150）、太極拳（150）、太極神功（130）、梯雲縱（150）、太極劍（130）、讀書寫字（90）、道學心法（90）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 5000,
        "rjh-baseunarmed" : 30,
        "rjh-baseforce" : 40,
        "rjh-basedodge" : 30
    ]));
    set_skill("unarmed", 200);
    set_skill("parry", 150);
    set_skill("dodge", 200);
    set_skill("force", 150);
    set_skill("sword", 150);
    set_skill("literate", 55);
    set_skill("taoism", 55);
    set_skill("rjh-unarmed-taiji", 150);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 130);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 150);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 130);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 90);
    set_skill("rjh-othertaoism", 90);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
