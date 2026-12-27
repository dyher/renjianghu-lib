// 武僧 (monk11) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("武僧", ({ "monk11", "monk11" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 30);
    set("long", "在寺內長年修行的僧人,實力不俗。\n");
    set("attitude", "peaceful");
    set("str", 28);
    set("cor", 28);
    set("int", 25);
    set("cps", 28);
    set("con", 28);
    set("max_gin", 284);
    set("max_kee", 284);
    set("max_sen", 125);
    set("max_force", 516);
    set("force", 516);
    set("combat_exp", 10000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 508);
    set("rjh_no_apprentice", 1);
    set("family/family_name", "少林派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（30）、基本招架（30）、基本輕功（30）、基本內功（30）、基本劍法（30）、達摩劍（30）、散花掌（30）、易筋經（30）、少林身法（30）。"
    ]));
    set_skill("unarmed", 30);
    set_skill("parry", 30);
    set_skill("dodge", 30);
    set_skill("force", 30);
    set_skill("sword", 30);
    set_skill("rjh-sword-damo", 30);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-strike-sanhua", 30);
    map_skill("unarmed", "rjh-strike-sanhua");
    set_skill("rjh-force-hunyuan", 30);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 30);
    map_skill("dodge", "rjh-step-shaolin");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
