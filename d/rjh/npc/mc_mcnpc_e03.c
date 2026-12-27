// 火旗教徒 (mcnpc_e03) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("火旗教徒", ({ "mcnpc_e03", "mcnpc_e03" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 20);
    set("long", "一位明教火旗的教徒\n");
    set("attitude", "peaceful");
    set("str", 70);
    set("cor", 50);
    set("int", 30);
    set("cps", 40);
    set("con", 50);
    set("max_gin", 501);
    set("max_kee", 501);
    set("max_sen", 150);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 4000);
    set("rjh_attr", 514);
    set("rjh_generation", 30);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 5);
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 30);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本輕功（80）、基本內功（80）、基本招架（80）、草上飛（80）、混元一氣功（80）、大風雲飛掌（80）、小擒拿手（80）、基本拳腳（80）、劈空掌（80）。"
    ]));
    set_skill("dodge", 80);
    set_skill("force", 80);
    set_skill("parry", 80);
    set_skill("unarmed", 80);
    set_skill("rjh-mcsk-01", 80);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 80);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-04", 80);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 80);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-03", 80);
    map_skill("unarmed", "rjh-mcsk-03");
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
