// 摘星子 (zhaixing) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("摘星子", ({ "zhaixing", "zhaixing" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 35);
    set("long", "星宿派大師兄。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 55);
    set("int", 30);
    set("cps", 40);
    set("con", 55);
    set("max_gin", 690);
    set("max_kee", 690);
    set("max_sen", 150);
    set("max_force", 582);
    set("force", 582);
    set("combat_exp", 350000);
    set("rjh_attr", 512);
    set("rjh_generation", 2);
    set("rjh_shen", -1500);
    set("rjh_money", 100);
    set("rjh_event", "無");
    set("family/family_name", "星宿派");
    set("family/generation", 2);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（180）、基本招架（120）、基本輕功（150）、基本內功（130）、基本棍法（130）、星宿毒掌（150）、化功大法（130）、摘星功（130）、天山杖法（130）、讀書寫字（120）。"
    ]));
    set_skill("unarmed", 180);
    set_skill("parry", 120);
    set_skill("dodge", 150);
    set_skill("force", 130);
    set_skill("staff", 130);
    set_skill("literate", 70);
    set_skill("rjh-unarmed-xingxiu", 150);
    map_skill("unarmed", "rjh-unarmed-xingxiu");
    set_skill("rjh-force-huagong", 130);
    map_skill("force", "rjh-force-huagong");
    set_skill("rjh-step-zhaixing", 130);
    map_skill("dodge", "rjh-step-zhaixing");
    set_skill("rjh-staff-tianshan", 130);
    map_skill("staff", "rjh-staff-tianshan");
    set_skill("rjh-otherliterate", 120);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
