// 俞岱岩 (yudainyun) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("俞岱岩", ({ "yudainyun", "yudainyun" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 56);
    set("long", "名聞天下之武當七俠，他是排行第三，為人細心謹慎。\n");
    set("attitude", "peaceful");
    set("str", 38);
    set("cor", 40);
    set("int", 25);
    set("cps", 40);
    set("con", 40);
    set("max_gin", 488);
    set("max_kee", 488);
    set("max_sen", 125);
    set("max_force", 556);
    set("force", 556);
    set("combat_exp", 220000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", 5000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（200）、基本招架（200）、基本輕功（200）、基本內功（200）、基本劍法（200）、太極拳（180）、太極神功（130）、梯雲縱（120）、太極劍（120）、讀書寫字（100）、道學心法（110）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 5000,
        "rjh-baseparry" : 30,
        "rjh-unarmed-taiji" : 30
    ]));
    set_skill("unarmed", 200);
    set_skill("parry", 200);
    set_skill("dodge", 200);
    set_skill("force", 200);
    set_skill("sword", 200);
    set_skill("literate", 60);
    set_skill("taoism", 65);
    set_skill("rjh-unarmed-taiji", 180);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 130);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 120);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 120);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 100);
    set_skill("rjh-othertaoism", 110);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
