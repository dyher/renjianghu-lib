// 宋青書 (wd_songqingshu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("宋青書", ({ "wd_songqingshu", "wd_songqingshu" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 35);
    set("long", "武當七俠之首宋遠橋之子。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 37);
    set("int", 20);
    set("cps", 34);
    set("con", 37);
    set("max_gin", 390);
    set("max_kee", 390);
    set("max_sen", 100);
    set("max_force", 522);
    set("force", 522);
    set("combat_exp", 50000);
    set("rjh_attr", 512);
    set("rjh_generation", 3);
    set("rjh_shen", -2000);
    set("rjh_money", 1000);
    set("family/family_name", "武當派");
    set("family/generation", 3);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（100）、基本招架（110）、基本輕功（90）、基本內功（120）、基本劍法（120）、太極拳（90）、太極神功（110）、梯雲縱（80）、太極劍（110）、讀書寫字（110）、道學心法（70）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 100);
    set_skill("parry", 110);
    set_skill("dodge", 90);
    set_skill("force", 120);
    set_skill("sword", 120);
    set_skill("literate", 65);
    set_skill("taoism", 45);
    set_skill("rjh-unarmed-taiji", 90);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-taiji", 110);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 80);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 110);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 110);
    set_skill("rjh-othertaoism", 70);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
