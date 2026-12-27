// 清華 (qinghua) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("清華", ({ "qinghua", "qinghua" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 52);
    set("long", "這是一位峨眉的大師姊。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 50);
    set("int", 25);
    set("cps", 40);
    set("con", 50);
    set("max_gin", 518);
    set("max_kee", 518);
    set("max_sen", 125);
    set("max_force", 521);
    set("force", 521);
    set("combat_exp", 45000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", 1500);
    set("rjh_money", 150);
    set("rjh_event", "無");
    set("family/family_name", "峨眉派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（140）、基本招架（140）、基本輕功（350）、基本內功（200）、基本劍法（150）、梅花掌（120）、峨眉氣功（150）、峨眉身法（150）、峨眉劍法（150）、讀書寫字（130）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 20000,
        "rjh-force-emei" : 40,
        "rjh-sword-emei" : 40
    ]));
    set_skill("unarmed", 140);
    set_skill("parry", 140);
    set_skill("dodge", 350);
    set_skill("force", 200);
    set_skill("sword", 150);
    set_skill("literate", 75);
    set_skill("rjh-unarmed-meihua", 120);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-force-emei", 150);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-step-lingbo", 150);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-sword-emei", 150);
    map_skill("sword", "rjh-sword-emei");
    set_skill("rjh-otherliterate", 130);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
