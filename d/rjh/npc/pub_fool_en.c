// 笨蛋工程師 (fool_en) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("笨蛋工程師", ({ "fool_en", "fool_en" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 26);
    set("long", "這個人一付兩眼無神，睡眠不足的樣子。\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 80);
    set("int", 30);
    set("cps", 50);
    set("con", 80);
    set("max_gin", 802);
    set("max_kee", 802);
    set("max_sen", 150);
    set("max_force", 3);
    set("force", 3);
    set("combat_exp", 5000);
    set("rjh_attr", 2);
    set("rjh_generation", 50);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 150);
    set("rjh_event", "win_en.txt");
    set("inquiry", ([
        "_killwin" : "笨蛋工程師的腦袋自己滾了下來",
        "武功" : "我所修練的功夫有基本拳腳（200）、基本輕功（200）、基本內功（200）、基本招架（200）、基本棍法（200）、基本劍法（200）、基本刀法（200）。"
    ]));
    set_skill("unarmed", 200);
    set_skill("dodge", 200);
    set_skill("force", 200);
    set_skill("parry", 200);
    set_skill("staff", 200);
    set_skill("sword", 200);
    set_skill("blade", 200);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/buqun")->wear();
    }
}
