// 長爪妖狐 (fox_claw) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("長爪妖狐", ({ "fox_claw", "fox_claw" }));
    set("title", "神族");
    set("gender", "男性");
    set("age", 29);
    set("long", "他看起來像是一個年輕男子\n");
    set("attitude", "peaceful");
    set("str", 55);
    set("cor", 45);
    set("int", 45);
    set("cps", 60);
    set("con", 45);
    set("max_gin", 482);
    set("max_kee", 482);
    set("max_sen", 225);
    set("max_force", 530);
    set("force", 530);
    set("combat_exp", 80000);
    set("rjh_attr", 514);
    set("rjh_generation", 10);
    set("rjh_shen", -800);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 500);
    set("rjh_event", "fox_04.txt");
    set("family/family_name", "神族");
    set("family/generation", 10);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "想走可沒這麼容易!!",
        "_killwin" : "你在長爪妖狐的身上沒有找到其他東西.",
        "武功" : "我所修練的功夫有基本刀法（120）、迷霧刀法（120）、基本招架（120）、基本輕功（120）、基本拳腳（100）。"
    ]));
    set_skill("blade", 120);
    set_skill("parry", 120);
    set_skill("dodge", 120);
    set_skill("unarmed", 100);
    set_skill("rjh-blade-fog", 120);
    map_skill("blade", "rjh-blade-fog");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dao")->wield();
    }
}
