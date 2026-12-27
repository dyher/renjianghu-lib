// 屠夫老王 (ly_xy01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("屠夫老王", ({ "ly_xy01", "ly_xy01" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 38);
    set("long", "他在洛陽住了也有一段時間了，是這裡的屠戶\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 35);
    set("int", 10);
    set("cps", 20);
    set("con", 35);
    set("max_gin", 350);
    set("max_kee", 350);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 250);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 200);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "無");
    set("inquiry", ([
        "四神武具" : "啊~?你問我們這種粗人是不知道的啦!",
        "武功" : "我所修練的功夫有基本刀法（30）。"
    ]));
    set_skill("blade", 30);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dao")->wield();
    }
}
