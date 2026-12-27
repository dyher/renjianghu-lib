// 小尼姑 (xiaonigu19) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("小尼姑", ({ "xiaonigu19", "xiaonigu19" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 36);
    set("long", "這是一位峨眉的小尼姑。\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 30);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 301);
    set("max_kee", 301);
    set("max_sen", 150);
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
        "武功" : "我所修練的功夫有基本拳腳（50）、基本招架（50）、基本輕功（50）、基本內功（50）、基本劍法（50）、梅花掌（30）、峨眉氣功（30）、峨眉身法（30）、峨眉劍法（30）。"
    ]));
    set_skill("unarmed", 50);
    set_skill("parry", 50);
    set_skill("dodge", 50);
    set_skill("force", 50);
    set_skill("sword", 50);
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
