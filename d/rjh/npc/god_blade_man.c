// 刀客索超 (blade_man) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("刀客索超", ({ "blade_man", "blade_man" }));
    set("title", "神族");
    set("gender", "男性");
    set("age", 30);
    set("long", "他是一個為達目的不擇手段的男子\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 75);
    set("int", 50);
    set("cps", 50);
    set("con", 75);
    set("max_gin", 764);
    set("max_kee", 764);
    set("max_sen", 250);
    set("max_force", 521);
    set("force", 521);
    set("combat_exp", 35000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 700);
    set("rjh_event", "無");
    set("family/family_name", "神族");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "_guard" : "你也是來找玄鐵的吧?但我是不會讓你得手的",
        "武功" : "我所修練的功夫有基本刀法（250）、基本輕功（250）、反兩儀刀法（250）、梯雲縱（250）、基本招架（250）、基本內功（130）、混天氣功（130）。"
    ]));
    set_skill("blade", 250);
    set_skill("dodge", 250);
    set_skill("parry", 250);
    set_skill("force", 130);
    set_skill("rjh-blade-fanliangyi", 250);
    map_skill("blade", "rjh-blade-fanliangyi");
    set_skill("rjh-step-tiyunzhong", 250);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-force-huntian", 130);
    map_skill("force", "rjh-force-huntian");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangdao")->wield();
        carry_object("/obj/rjh/equip/jia")->wear();
    }
}
