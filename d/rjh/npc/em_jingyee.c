// 靜儀 (jingyee) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("靜儀", ({ "jingyee", "jingyee" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 31);
    set("long", "這是一位峨眉的弟子，拳腳功夫的造詣相當了得。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 40);
    set("int", 25);
    set("cps", 40);
    set("con", 40);
    set("max_gin", 414);
    set("max_kee", 414);
    set("max_sen", 125);
    set("max_force", 519);
    set("force", 519);
    set("combat_exp", 35000);
    set("rjh_attr", 512);
    set("rjh_generation", 3);
    set("rjh_shen", 1500);
    set("rjh_money", 150);
    set("rjh_event", "new_sl02.txt");
    set("family/family_name", "峨眉派");
    set("family/generation", 3);
    set("family/privs", -1);
    set("inquiry", ([
        "問淑女劍" : "唉!多年前本派淑女劍竟遭竊!",
        "武功" : "我所修練的功夫有基本拳腳（120）、基本招架（100）、基本輕功（100）、基本內功（90）、基本劍法（100）、梅花掌（90）、峨眉氣功（80）、峨眉身法（100）、峨眉劍法（70）、讀書寫字（80）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 120);
    set_skill("parry", 100);
    set_skill("dodge", 100);
    set_skill("force", 90);
    set_skill("sword", 100);
    set_skill("literate", 50);
    set_skill("rjh-unarmed-meihua", 90);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-force-emei", 80);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-step-lingbo", 100);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-sword-emei", 70);
    map_skill("sword", "rjh-sword-emei");
    set_skill("rjh-otherliterate", 80);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
