// 寧中則 (ningzz) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("寧中則", ({ "ningzz", "ningzz" }));
    set("title", "華山派");
    set("gender", "女性");
    set("age", 38);
    set("long", "寧中則女士是掌門人岳不群的師妹兼妻子。\n");
    set("attitude", "peaceful");
    set("str", 43);
    set("cor", 60);
    set("int", 45);
    set("cps", 40);
    set("con", 60);
    set("max_gin", 640);
    set("max_kee", 640);
    set("max_sen", 225);
    set("max_force", 532);
    set("force", 532);
    set("combat_exp", 100000);
    set("rjh_attr", 512);
    set("rjh_generation", 13);
    set("rjh_shen", 200);
    set("rjh_event", "無");
    set("family/family_name", "華山派");
    set("family/generation", 13);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（170）、基本刀法（140）、基本輕功（150）、基本劍法（160）、基本招架（170）、基本內功（140）、紫霞神功（180）、劈石破玉拳（130）、反兩儀刀法（170）、華山身法（150）、混元掌（130）、華山劍法（170）、讀書寫字（140）。"
    ]));
    set_skill("unarmed", 170);
    set_skill("blade", 140);
    set_skill("dodge", 150);
    set_skill("sword", 160);
    set_skill("parry", 170);
    set_skill("force", 140);
    set_skill("literate", 80);
    set_skill("rjh-force-zixia", 180);
    map_skill("force", "rjh-force-zixia");
    set_skill("rjh-cuff-poyu", 130);
    map_skill("unarmed", "rjh-cuff-poyu");
    set_skill("rjh-blade-fanliangyi", 170);
    map_skill("blade", "rjh-blade-fanliangyi");
    set_skill("rjh-step-huashan", 150);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-strike-hunyuan", 130);
    map_skill("unarmed", "rjh-strike-hunyuan");
    set_skill("rjh-sword-huashan", 170);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-otherliterate", 140);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
