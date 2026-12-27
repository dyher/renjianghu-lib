// 天狼子 (tianlang) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("天狼子", ({ "tianlang", "tianlang" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 21);
    set("long", "星宿派三師兄。\n");
    set("attitude", "peaceful");
    set("str", 38);
    set("cor", 50);
    set("int", 33);
    set("cps", 40);
    set("con", 50);
    set("max_gin", 560);
    set("max_kee", 560);
    set("max_sen", 165);
    set("max_force", 542);
    set("force", 542);
    set("combat_exp", 150000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", -50);
    set("rjh_money", 50);
    set("rjh_event", "無");
    set("family/family_name", "星宿派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（130）、基本招架（90）、基本輕功（100）、基本內功（120）、星宿毒掌（120）、化功大法（115）、摘星功（90）、讀書寫字（100）。"
    ]));
    set_skill("unarmed", 130);
    set_skill("parry", 90);
    set_skill("dodge", 100);
    set_skill("force", 120);
    set_skill("literate", 60);
    set_skill("rjh-unarmed-xingxiu", 120);
    map_skill("unarmed", "rjh-unarmed-xingxiu");
    set_skill("rjh-force-huagong", 115);
    map_skill("force", "rjh-force-huagong");
    set_skill("rjh-step-zhaixing", 90);
    map_skill("dodge", "rjh-step-zhaixing");
    set_skill("rjh-otherliterate", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
