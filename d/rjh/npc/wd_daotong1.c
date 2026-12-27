// 道童 (daotong1) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("道童", ({ "daotong1", "daotong1" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 18);
    set("long", "他是武當山的小道童。\n");
    set("attitude", "peaceful");
    set("str", 28);
    set("cor", 28);
    set("int", 28);
    set("cps", 28);
    set("con", 28);
    set("max_gin", 280);
    set("max_kee", 280);
    set("max_sen", 140);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("family/family_name", "武當派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（30）、基本招架（30）、基本輕功（30）、基本內功（30）。"
    ]));
    set_skill("unarmed", 30);
    set_skill("parry", 30);
    set_skill("dodge", 30);
    set_skill("force", 30);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
