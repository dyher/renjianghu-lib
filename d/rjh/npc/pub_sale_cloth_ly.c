// 老闆娘 (sale_cloth_ly) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("老闆娘", ({ "sale_cloth_ly", "sale_cloth_ly" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 40);
    set("long", "它是在此開女裝店的老闆娘\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 25);
    set("int", 25);
    set("cps", 20);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 125);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 1000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 300);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 500);
    set("rjh_event", "sale_cloth.txt");
    set("inquiry", ([
        "價錢" : "布裙100銅錢，青紗裙400銅錢，粉紅綢衫600銅錢",
        "買布裙" : "客倌，你帶的錢不夠呀!",
        "買青紗裙" : "客倌，你帶的錢不夠呀!",
        "買粉紅綢衫" : "客倌，你帶的錢不夠呀!",
        "武功" : "我所修練的功夫有基本輕功（50）。"
    ]));
    set_skill("dodge", 50);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
