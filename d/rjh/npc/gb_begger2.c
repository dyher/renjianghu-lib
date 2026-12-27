// 乞丐 (begger2) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("乞丐", ({ "begger2", "begger2" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 18);
    set("long", "乞丐看起來雖骯髒邋遢，卻是江湖最大門派丐幫的第子。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 18);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 271);
    set("max_kee", 271);
    set("max_sen", 90);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 3100);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 60);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_teacher", "左全");
    set("family/family_name", "丐幫");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "丐幫" : "丐幫是江湖最大派別，門人眾多，你要加入需有長老〔左全〕的答應。",
        "左全" : "左全師父現身在揚州中央廣場的大樹頭內。",
        "黃蓉" : "我現在沒空理你，去問別人吧!",
        "武功" : "我所修練的功夫有基本拳腳（18）、基本招架（17）、基本輕功（16）、基本內功（15）。"
    ]));
    set_skill("unarmed", 18);
    set_skill("parry", 17);
    set_skill("dodge", 16);
    set_skill("force", 15);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
