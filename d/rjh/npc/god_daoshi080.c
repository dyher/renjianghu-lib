// 道士 (daoshi080) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("道士", ({ "daoshi080", "daoshi080" }));
    set("title", "神族");
    set("gender", "男性");
    set("age", 60);
    set("long", "他是在北聖山上修行的道士\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 60);
    set("cps", 60);
    set("con", 60);
    set("max_gin", 640);
    set("max_kee", 640);
    set("max_sen", 300);
    set("max_force", 534);
    set("force", 534);
    set("combat_exp", 100000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "神族");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "欲往前走，先過我這關",
        "武功" : "我所修練的功夫有基本拳腳（150）、基本輕功（150）、基本內功（150）、基本招架（150）、道學心法（150）、基本刀法（150）、基本劍法（150）。"
    ]));
    set_skill("unarmed", 150);
    set_skill("dodge", 150);
    set_skill("force", 150);
    set_skill("parry", 150);
    set_skill("taoism", 85);
    set_skill("blade", 150);
    set_skill("sword", 150);
    set_skill("rjh-othertaoism", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/jian")->wield();
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
