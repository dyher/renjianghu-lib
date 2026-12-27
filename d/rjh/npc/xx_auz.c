// 阿紫 (auz) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("阿紫", ({ "auz", "auz" }));
    set("title", "星宿派");
    set("gender", "女性");
    set("age", 16);
    set("long", "這是星宿派的女弟子,深得丁春秋的喜愛。\n");
    set("attitude", "peaceful");
    set("str", 37);
    set("cor", 40);
    set("int", 35);
    set("cps", 50);
    set("con", 40);
    set("max_gin", 440);
    set("max_kee", 440);
    set("max_sen", 175);
    set("max_force", 532);
    set("force", 532);
    set("combat_exp", 100000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", -2000);
    set("rjh_money", 100);
    set("rjh_event", "rebel_xx.txt");
    set("family/family_name", "星宿派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "重回星宿" : "不知你說這話是什麼意思.....",
        "願意" : "不知你說這話是什麼意思.....",
        "不願意" : "不知你說這話是什麼意思.....",
        "真的願意" : "不知你說這話是什麼意思.....",
        "武功" : "我所修練的功夫有基本拳腳（120）、基本招架（110）、基本輕功（150）、基本內功（110）、基本棍法（110）、星宿毒掌（130）、化功大法（110）、摘星功（140）、天山杖法（130）、讀書寫字（180）。"
    ]));
    set_skill("unarmed", 120);
    set_skill("parry", 110);
    set_skill("dodge", 150);
    set_skill("force", 110);
    set_skill("staff", 110);
    set_skill("literate", 100);
    set_skill("rjh-unarmed-xingxiu", 130);
    map_skill("unarmed", "rjh-unarmed-xingxiu");
    set_skill("rjh-force-huagong", 110);
    map_skill("force", "rjh-force-huagong");
    set_skill("rjh-step-zhaixing", 140);
    map_skill("dodge", "rjh-step-zhaixing");
    set_skill("rjh-staff-tianshan", 130);
    map_skill("staff", "rjh-staff-tianshan");
    set_skill("rjh-otherliterate", 180);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhubang")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
