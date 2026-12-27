// 尋石劍客 (seeker03) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("尋石劍客", ({ "seeker03", "seeker03" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 30);
    set("long", "一名在此找尋玄鐵的劍客\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 45);
    set("int", 10);
    set("cps", 40);
    set("con", 45);
    set("max_gin", 454);
    set("max_kee", 454);
    set("max_sen", 50);
    set("max_force", 4);
    set("force", 4);
    set("combat_exp", 10000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 1000);
    set("rjh_event", "無");
    set("inquiry", ([
        "玄鐵" : "聽說這山中有著鑄劍奇礦玄鐵，你也是為此而來吧?",
        "武功" : "我所修練的功夫有基本輕功（200）、基本招架（200）、基本劍法（200）、基本內功（200）、華山身法（200）、華山劍法（200）、華山劍法（200）、紫霞神功（200）。"
    ]));
    set_skill("dodge", 200);
    set_skill("parry", 200);
    set_skill("sword", 200);
    set_skill("force", 200);
    set_skill("rjh-step-huashan", 200);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-sword-huashan", 200);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-sword-huashan", 200);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-force-zixia", 200);
    map_skill("force", "rjh-force-zixia");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangjian")->wield();
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
