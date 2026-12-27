// 門生 (pupil1) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("門生", ({ "pupil1", "pupil1" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 18);
    set("long", "這是一個星宿派的弟子。\n");
    set("attitude", "peaceful");
    set("str", 26);
    set("cor", 26);
    set("int", 26);
    set("cps", 26);
    set("con", 26);
    set("max_gin", 260);
    set("max_kee", 260);
    set("max_sen", 130);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", -50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("family/family_name", "星宿派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "星宿派" : "要加入星宿派嗎?那就面見〔摘星子〕師兄。",
        "武功" : "我所修練的功夫有基本拳腳（17）、基本招架（16）、基本輕功（18）、基本內功（18）。"
    ]));
    set_skill("unarmed", 17);
    set_skill("parry", 16);
    set_skill("dodge", 18);
    set_skill("force", 18);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
