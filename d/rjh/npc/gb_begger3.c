// 乞丐 (begger3) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("乞丐", ({ "begger3", "begger3" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 18);
    set("long", "乞丐看起來雖骯髒邋遢，卻是江湖最大門派丐幫的第子。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 27);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 271);
    set("max_kee", 271);
    set("max_sen", 135);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 3000);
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
        "左全" : "我不知道，你去問問其他丐幫第子吧!",
        "黃蓉" : "黃前幫主機智過人，她丈夫郭靖更得外號北丐的洪長老的真傳。",
        "武功" : "我所修練的功夫有基本拳腳（19）、基本招架（18）、基本輕功（18）、基本內功（18）。"
    ]));
    set_skill("unarmed", 19);
    set_skill("parry", 18);
    set_skill("dodge", 18);
    set_skill("force", 18);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
