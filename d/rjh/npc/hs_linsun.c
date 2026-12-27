// 岳靈珊 (linsun) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("岳靈珊", ({ "linsun", "linsun" }));
    set("title", "華山派");
    set("gender", "女性");
    set("age", 18);
    set("long", "她是岳不群的掌上明珠，和大師兄令狐沖感情很好。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 55);
    set("int", 35);
    set("cps", 35);
    set("con", 55);
    set("max_gin", 570);
    set("max_kee", 570);
    set("max_sen", 175);
    set("max_force", 522);
    set("force", 522);
    set("combat_exp", 50000);
    set("rjh_attr", 512);
    set("rjh_generation", 14);
    set("rjh_shen", 40);
    set("rjh_money", 20);
    set("rjh_event", "rebel_hs.txt");
    set("family/family_name", "華山派");
    set("family/generation", 14);
    set("family/privs", -1);
    set("inquiry", ([
        "重回華山" : "不知你說這話是什麼意思.....",
        "願意" : "不知你說這話是什麼意思.....",
        "不願意" : "不知你說這話是什麼意思.....",
        "真的願意" : "不知你說這話是什麼意思.....",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本招架（100）、基本輕功（100）、基本內功（100）、基本劍法（100）、華山身法（100）、華山劍法（100）、華山掌法（100）、紫霞神功（100）、讀書寫字（50）、基本刀法（100）、反兩儀刀法（100）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 100);
    set_skill("parry", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("sword", 100);
    set_skill("literate", 35);
    set_skill("blade", 100);
    set_skill("rjh-step-huashan", 100);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-sword-huashan", 100);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-unarmed-huashan", 100);
    map_skill("unarmed", "rjh-unarmed-huashan");
    set_skill("rjh-force-zixia", 100);
    map_skill("force", "rjh-force-zixia");
    set_skill("rjh-otherliterate", 50);
    set_skill("rjh-blade-fanliangyi", 100);
    map_skill("blade", "rjh-blade-fanliangyi");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
