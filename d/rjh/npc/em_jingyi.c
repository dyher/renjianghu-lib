// 靜逸 (jingyi) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("靜逸", ({ "jingyi", "jingyi" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 29);
    set("long", "她和靜華是同一代的峨眉派弟子，年齡上看起來稍長。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 45);
    set("int", 35);
    set("cps", 40);
    set("con", 45);
    set("max_gin", 462);
    set("max_kee", 462);
    set("max_sen", 175);
    set("max_force", 518);
    set("force", 518);
    set("combat_exp", 30000);
    set("rjh_attr", 512);
    set("rjh_generation", 3);
    set("rjh_shen", 100);
    set("rjh_event", "無");
    set("family/family_name", "峨眉派");
    set("family/generation", 3);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本輕功（110）、基本內功（115）、基本招架（110）、基本劍法（130）、峨眉氣功（110）、峨眉劍法（150）、梅花掌（130）、峨眉身法（130）、讀書寫字（130）。"
    ]));
    set_skill("unarmed", 150);
    set_skill("dodge", 110);
    set_skill("force", 115);
    set_skill("parry", 110);
    set_skill("sword", 130);
    set_skill("literate", 75);
    set_skill("rjh-force-emei", 110);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-sword-emei", 150);
    map_skill("sword", "rjh-sword-emei");
    set_skill("rjh-unarmed-meihua", 130);
    map_skill("unarmed", "rjh-unarmed-meihua");
    set_skill("rjh-step-lingbo", 130);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-otherliterate", 130);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
