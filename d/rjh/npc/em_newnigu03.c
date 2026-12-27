// 尼姑 (newnigu03) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("尼姑", ({ "newnigu03", "newnigu03" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 30);
    set("long", "這是一位峨眉的正式弟子。\n");
    set("attitude", "peaceful");
    set("str", 20);
    set("cor", 50);
    set("int", 50);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 501);
    set("max_kee", 501);
    set("max_sen", 250);
    set("max_force", 518);
    set("force", 518);
    set("combat_exp", 4000);
    set("rjh_attr", 518);
    set("rjh_generation", 5);
    set("rjh_shen", 150);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("rjh_event", "無");
    set("family/family_name", "峨眉派");
    set("family/generation", 5);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（30）、基本招架（30）、基本輕功（30）、基本內功（30）、基本劍法（30）、梅花掌（30）、峨眉氣功（30）、峨眉身法（30）、峨眉劍法（30）。"
    ]));
    set_skill("unarmed", 30);
    set_skill("parry", 30);
    set_skill("dodge", 30);
    set_skill("force", 30);
    set_skill("sword", 30);
    set_skill("rjh-unarmed-meihua", 30);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-force-emei", 30);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-step-lingbo", 30);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-sword-emei", 30);
    map_skill("sword", "rjh-sword-emei");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/oldrobe")->wear();
    }
}
