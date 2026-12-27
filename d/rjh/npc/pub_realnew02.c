// 十大強者 (realnew02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("十大強者", ({ "realnew02", "realnew02" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 40);
    set("long", "強者\n");
    set("attitude", "peaceful");
    set("str", 80);
    set("cor", 80);
    set("int", 80);
    set("cps", 80);
    set("con", 80);
    set("max_gin", 4400);
    set("max_kee", 4400);
    set("max_sen", 400);
    set("max_force", 1802);
    set("force", 1802);
    set("combat_exp", 9000000);
    set("rjh_attr", 2);
    set("rjh_generation", 1);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "testrelife.txt");
    set("inquiry", ([
        "回程" : "回去吧",
        "轉生" : "轉生失敗",
        "楊過" : "我不知道",
        "武功" : "我所修練的功夫有基本拳腳（300）、基本刀法（300）、基本輕功（300）、基本內功（300）、基本招架（300）、基本棍法（300）、基本劍法（300）。"
    ]));
    set_skill("unarmed", 300);
    set_skill("blade", 300);
    set_skill("dodge", 300);
    set_skill("force", 300);
    set_skill("parry", 300);
    set_skill("staff", 300);
    set_skill("sword", 300);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
