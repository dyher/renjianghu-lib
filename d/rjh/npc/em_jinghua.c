// 靜華 (jinghua) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("靜華", ({ "jinghua", "jinghua" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 23);
    set("long", "她長得較俊俏，眉目間有股逼人的英氣。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 35);
    set("int", 35);
    set("cps", 35);
    set("con", 35);
    set("max_gin", 362);
    set("max_kee", 362);
    set("max_sen", 175);
    set("max_force", 518);
    set("force", 518);
    set("combat_exp", 30000);
    set("rjh_attr", 512);
    set("rjh_generation", 3);
    set("rjh_shen", 100);
    set("rjh_event", "rebel_em.txt");
    set("family/family_name", "峨眉派");
    set("family/generation", 3);
    set("family/privs", -1);
    set("inquiry", ([
        "重回峨嵋" : "阿彌陀佛，此話不知所真是不知所謂呀!",
        "願意" : "阿彌陀佛，此話不知所真是不知所謂呀!",
        "不願意" : "阿彌陀佛，此話不知所真是不知所謂呀!",
        "真的願意" : "阿彌陀佛，此話不知所真是不知所謂呀!",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本輕功（150）、基本內功（115）、基本招架（110）、基本劍法（120）、峨眉氣功（90）、峨眉劍法（90）、梅花掌（80）、峨眉身法（100）、讀書寫字（80）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("dodge", 150);
    set_skill("force", 115);
    set_skill("parry", 110);
    set_skill("sword", 120);
    set_skill("literate", 50);
    set_skill("rjh-force-emei", 90);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-sword-emei", 90);
    map_skill("sword", "rjh-sword-emei");
    set_skill("rjh-unarmed-meihua", 80);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-step-lingbo", 100);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-otherliterate", 80);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
