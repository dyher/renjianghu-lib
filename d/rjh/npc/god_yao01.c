// 山妖 (yao01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("山妖", ({ "yao01", "yao01" }));
    set("title", "神族");
    set("gender", "男性");
    set("age", 50);
    set("long", "他看起來像是一個醜陋的妖怪\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 45);
    set("int", 45);
    set("cps", 40);
    set("con", 45);
    set("max_gin", 470);
    set("max_kee", 470);
    set("max_sen", 225);
    set("max_force", 524);
    set("force", 524);
    set("combat_exp", 50000);
    set("rjh_attr", 514);
    set("rjh_generation", 10);
    set("rjh_shen", -500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 500);
    set("rjh_event", "無");
    set("family/family_name", "神族");
    set("family/generation", 10);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "嘻嘻...我等奉了狐仙大人之命,不準任何人經過!",
        "武功" : "我所修練的功夫有基本刀法（70）、迷霧刀法（70）、基本招架（70）、基本輕功（70）、基本拳腳（70）。"
    ]));
    set_skill("blade", 70);
    set_skill("parry", 70);
    set_skill("dodge", 70);
    set_skill("unarmed", 70);
    set_skill("rjh-blade-fog", 70);
    map_skill("blade", "rjh-blade-fog");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dao")->wield();
    }
}
