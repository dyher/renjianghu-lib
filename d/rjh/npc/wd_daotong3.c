// 道童 (daotong3) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("道童", ({ "daotong3", "daotong3" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 18);
    set("long", "他是武當山的小道童。\n");
    set("attitude", "peaceful");
    set("str", 26);
    set("cor", 26);
    set("int", 26);
    set("cps", 26);
    set("con", 26);
    set("max_gin", 261);
    set("max_kee", 261);
    set("max_sen", 130);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 3000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("family/family_name", "武當派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（10）、基本招架（10）、基本輕功（10）、基本內功（10）、基本劍法（10）、太極拳（10）、易筋經（10）、梯雲縱（10）、太極劍（10）、讀書寫字（10）、道學心法（10）。"
    ]));
    set_skill("unarmed", 15);
    set_skill("parry", 10);
    set_skill("dodge", 15);
    set_skill("force", 15);
    set_skill("sword", 15);
    set_skill("literate", 15);
    set_skill("taoism", 15);
    set_skill("rjh-unarmed-taiji", 10);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-hunyuan", 10);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-tiyunzhong", 10);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 10);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 10);
    set_skill("rjh-othertaoism", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/qingrobe")->wear();
    }
}
