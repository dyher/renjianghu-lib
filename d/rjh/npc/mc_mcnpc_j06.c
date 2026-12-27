// 小昭 (mcnpc_j06) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("小昭", ({ "mcnpc_j06", "mcnpc_j06" }));
    set("title", "明教");
    set("gender", "女性");
    set("age", 40);
    set("long", "明教的小恃女\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 40);
    set("int", 30);
    set("cps", 60);
    set("con", 40);
    set("max_gin", 440);
    set("max_kee", 440);
    set("max_sen", 150);
    set("max_force", 22);
    set("force", 22);
    set("combat_exp", 100000);
    set("rjh_attr", 2);
    set("rjh_generation", 17);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "new_a03.txt");
    set("family/family_name", "明教");
    set("family/generation", 17);
    set("family/privs", -1);
    set("inquiry", ([
        "楊教主" : "教主已失蹤多年",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本輕功（100）、基本內功（100）、基本招架（100）、草上飛（100）、大風雲飛掌（100）、混元一氣功（100）、小擒拿手（100）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 100);
    set_skill("rjh-mcsk-01", 100);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-04", 100);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-02", 100);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-05", 100);
    map_skill("unarmed", "rjh-mcsk-05");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
