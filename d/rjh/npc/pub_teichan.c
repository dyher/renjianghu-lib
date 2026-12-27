// 落寞鐵匠胡昇 (teichan) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("落寞鐵匠胡昇", ({ "teichan", "teichan" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 45);
    set("long", "他是一個看起來有點落寞的鐵匠\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 30);
    set("int", 10);
    set("cps", 25);
    set("con", 30);
    set("max_gin", 300);
    set("max_kee", 300);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 0);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 500);
    set("rjh_event", "armor.txt");
    set("inquiry", ([
        "武具" : "唉~這世上已經沒有什麼值得我去專注的武具了",
        "交予玄鐵" : "要拿到玄鐵可不是件簡單的事呀!",
        "願意" : "咦?好像還少了什麼???"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
