// 惡人 (kadom16b) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("惡人", ({ "kadom16b", "kadom16b" }));
    set("title", "惡人谷");
    set("gender", "男性");
    set("age", 30);
    set("long", "居住惡人谷的惡人!\n");
    set("attitude", "kill");
    set("str", 10);
    set("cor", 100);
    set("int", 30);
    set("cps", 40);
    set("con", 100);
    set("max_gin", 1002);
    set("max_kee", 1002);
    set("max_sen", 150);
    set("max_force", 519);
    set("force", 519);
    set("combat_exp", 6000);
    set("rjh_attr", 518);
    set("rjh_generation", 1);
    set("rjh_shen", -2000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "kd_good01.txt");
    set("family/family_name", "惡人谷");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "_killwin" : "你得到100兩!",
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
