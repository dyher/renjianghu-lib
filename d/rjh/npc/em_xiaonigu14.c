// 小尼姑 (xiaonigu14) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("小尼姑", ({ "xiaonigu14", "xiaonigu14" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 16);
    set("long", "這是一位峨眉的小尼姑。\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 23);
    set("int", 20);
    set("cps", 25);
    set("con", 23);
    set("max_gin", 231);
    set("max_kee", 231);
    set("max_sen", 100);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 3000);
    set("rjh_attr", 514);
    set("rjh_generation", 5);
    set("rjh_shen", 150);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("family/family_name", "峨眉派");
    set("family/generation", 5);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（10）、基本招架（10）、基本輕功（10）、基本內功（10）、基本劍法（10）、梅花掌（10）、峨眉氣功（10）、峨眉身法（10）、峨眉劍法（10）。"
    ]));
    set_skill("unarmed", 15);
    set_skill("parry", 10);
    set_skill("dodge", 15);
    set_skill("force", 15);
    set_skill("sword", 15);
    set_skill("rjh-unarmed-meihua", 10);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-force-emei", 10);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-step-lingbo", 10);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-sword-emei", 10);
    map_skill("sword", "rjh-sword-emei");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/oldrobe")->wear();
    }
}
