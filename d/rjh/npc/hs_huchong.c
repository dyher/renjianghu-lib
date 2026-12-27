// 令狐沖 (huchong) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("令狐沖", ({ "huchong", "huchong" }));
    set("title", "華山派");
    set("gender", "男性");
    set("age", 28);
    set("long", "他就是華山大師兄。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 45);
    set("int", 50);
    set("cps", 60);
    set("con", 45);
    set("max_gin", 810);
    set("max_kee", 810);
    set("max_sen", 250);
    set("max_force", 692);
    set("force", 692);
    set("combat_exp", 900000);
    set("rjh_attr", 512);
    set("rjh_generation", 14);
    set("rjh_shen", 700);
    set("rjh_event", "無");
    set("family/family_name", "華山派");
    set("family/generation", 14);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（210）、基本刀法（190）、基本輕功（230）、基本劍法（240）、基本招架（190）、基本內功（200）、紫霞神功（180）、劈石破玉拳（150）、反兩儀刀法（170）、華山身法（210）、混元掌（170）、華山劍法（240）、獨孤九劍（170）、讀書寫字（130）。"
    ]));
    set_skill("unarmed", 210);
    set_skill("blade", 190);
    set_skill("dodge", 230);
    set_skill("sword", 240);
    set_skill("parry", 190);
    set_skill("force", 200);
    set_skill("literate", 75);
    set_skill("rjh-force-zixia", 180);
    map_skill("force", "rjh-force-zixia");
    set_skill("rjh-cuff-poyu", 150);
    map_skill("unarmed", "rjh-cuff-poyu");
    set_skill("rjh-blade-fanliangyi", 170);
    map_skill("blade", "rjh-blade-fanliangyi");
    set_skill("rjh-step-huashan", 210);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-strike-hunyuan", 170);
    map_skill("unarmed", "rjh-strike-hunyuan");
    set_skill("rjh-sword-huashan", 240);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-sword-dugu", 170);
    map_skill("sword", "rjh-sword-dugu");
    set_skill("rjh-otherliterate", 130);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
