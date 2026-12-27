// 靜霞 (jingxia) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("靜霞", ({ "jingxia", "jingxia" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 34);
    set("long", "這是一位峨眉的弟子。\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 50);
    set("int", 30);
    set("cps", 60);
    set("con", 50);
    set("max_gin", 515);
    set("max_kee", 515);
    set("max_sen", 150);
    set("max_force", 519);
    set("force", 519);
    set("combat_exp", 38000);
    set("rjh_attr", 512);
    set("rjh_generation", 3);
    set("rjh_shen", 1500);
    set("rjh_money", 150);
    set("rjh_event", "無");
    set("family/family_name", "峨眉派");
    set("family/generation", 3);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（90）、基本招架（100）、基本輕功（120）、基本內功（100）、基本劍法（110）、梅花掌（80）、峨眉氣功（100）、峨眉身法（110）、峨眉劍法（90）、讀書寫字（70）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 90);
    set_skill("parry", 100);
    set_skill("dodge", 120);
    set_skill("force", 100);
    set_skill("sword", 110);
    set_skill("literate", 45);
    set_skill("rjh-unarmed-meihua", 80);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-force-emei", 100);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-step-lingbo", 110);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-sword-emei", 90);
    map_skill("sword", "rjh-sword-emei");
    set_skill("rjh-otherliterate", 70);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
