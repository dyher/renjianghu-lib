// 谷虛道長 (guxu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("谷虛道長", ({ "guxu", "guxu" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 40);
    set("long", "他就是俞蓮舟的弟子谷虛道長。他今年四十歲，主管武當派的俗事。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 50);
    set("int", 25);
    set("cps", 40);
    set("con", 50);
    set("max_gin", 528);
    set("max_kee", 528);
    set("max_sen", 125);
    set("max_force", 526);
    set("force", 526);
    set("combat_exp", 70000);
    set("rjh_attr", 512);
    set("rjh_generation", 3);
    set("rjh_shen", 500);
    set("rjh_money", 10);
    set("rjh_event", "rebel_wd.txt");
    set("family/family_name", "武當派");
    set("family/generation", 3);
    set("family/privs", -1);
    set("inquiry", ([
        "重回武當" : "不知你說這話是什麼意思.....",
        "願意" : "不知你說這話是什麼意思.....",
        "不願意" : "師兄，不知你說這話是什麼意思.....",
        "真的願意" : "師兄，不知你說這話是什麼意思.....",
        "武功" : "我所修練的功夫有基本拳腳（120）、基本招架（120）、基本輕功（120）、基本內功（120）、基本劍法（120）、太極拳（120）、太極神功（90）、梯雲縱（100）、太極劍（90）、讀書寫字（130）、道學心法（110）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 120);
    set_skill("parry", 120);
    set_skill("dodge", 120);
    set_skill("force", 120);
    set_skill("sword", 120);
    set_skill("literate", 75);
    set_skill("taoism", 65);
    set_skill("rjh-unarmed-taiji", 120);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 90);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 100);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 90);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 130);
    set_skill("rjh-othertaoism", 110);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/qingrobe")->wear();
    }
}
