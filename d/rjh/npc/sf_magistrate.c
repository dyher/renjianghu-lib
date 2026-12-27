// 揚州縣令 (magistrate) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("揚州縣令", ({ "magistrate", "magistrate" }));
    set("title", "縣府");
    set("gender", "男性");
    set("age", 55);
    set("long", "他就是揚州縣縣令\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 25);
    set("int", 25);
    set("cps", 20);
    set("con", 25);
    set("max_gin", 251);
    set("max_kee", 251);
    set("max_sen", 125);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 2500);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 1000);
    set("rjh_event", "magistrate.txt");
    set("family/family_name", "縣府");
    set("family/generation", 100);
    set("family/privs", -1);
    set("inquiry", ([
        "烏紗帽" : "快來人呀.......快護駕..............救救本官呀.............",
        "_killwin" : "大膽狂徒.....你....可知你.................如此會有什麼下場....."
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
