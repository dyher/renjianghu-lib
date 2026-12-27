// 鐵匠 (smith1) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("鐵匠", ({ "smith1", "smith1" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "這是一位專門打造武器防具為生的工匠。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 25);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 272);
    set("max_kee", 272);
    set("max_sen", 125);
    set("max_force", 3);
    set("force", 3);
    set("combat_exp", 5500);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("inquiry", ([
        "武器" : "我的武器都是精鋼打造,血不白刃,[列出武器選單]",
        "防具" : "我的防具都是精心打造,為了生命安全,買一幅吧[列出防具選單]",
        "武功" : "我所修練的功夫有基本拳腳（20）、基本招架（20）、基本輕功（10）、基本內功（10）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("parry", 20);
    set_skill("dodge", 10);
    set_skill("force", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
