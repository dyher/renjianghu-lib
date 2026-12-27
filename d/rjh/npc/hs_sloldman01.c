// 獨居老人 (sloldman01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("獨居老人", ({ "sloldman01", "sloldman01" }));
    set("title", "華山派");
    set("gender", "男性");
    set("age", 50);
    set("long", "一位居住獨善居的老人!\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 30);
    set("int", 50);
    set("cps", 40);
    set("con", 30);
    set("max_gin", 304);
    set("max_kee", 304);
    set("max_sen", 250);
    set("max_force", 4);
    set("force", 4);
    set("combat_exp", 10000);
    set("rjh_attr", 2);
    set("rjh_generation", 1);
    set("rjh_shen", 2000);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "new_sl01.txt");
    set("family/family_name", "華山派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "君子劍" : "為我家失落多年的名劍。",
        "問君子劍" : "老朽家傳劍以失落已久!",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本輕功（100）、基本內功（100）、基本招架（100）、基本棍法（100）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 100);
    set_skill("staff", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
