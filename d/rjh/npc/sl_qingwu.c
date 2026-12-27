// 清無 (qingwu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("清無", ({ "qingwu", "qingwu" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 30);
    set("long", "他身穿一襲白布黑邊袈裟，似乎身懷武藝。\n");
    set("attitude", "peaceful");
    set("str", 45);
    set("cor", 50);
    set("int", 33);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 502);
    set("max_kee", 502);
    set("max_sen", 165);
    set("max_force", 513);
    set("force", 513);
    set("combat_exp", 5000);
    set("rjh_attr", 512);
    set("rjh_generation", 40);
    set("rjh_shen", 2000);
    set("rjh_money", 10);
    set("rjh_event", "rebel_sl.txt");
    set("family/family_name", "少林派");
    set("family/generation", 40);
    set("family/privs", -1);
    set("inquiry", ([
        "重回少林" : "阿彌陀佛，師兄此話不知所真是不知所謂呀!",
        "願意" : "阿彌陀佛，此話不知所真是不知所謂呀!",
        "不願意" : "阿彌陀佛，此話不知所真是不知所謂呀!",
        "真的願意" : "阿彌陀佛，此話不知所真是不知所謂呀!",
        "武功" : "我所修練的功夫有基本拳腳（80）、基本招架（80）、基本輕功（80）、基本刀法（80）、基本內功（80）、慈悲刀（80）、易筋經（80）、少林身法（80）、讀書寫字（80）、禪宗心法（80）。"
    ]));
    set_skill("unarmed", 80);
    set_skill("parry", 80);
    set_skill("dodge", 80);
    set_skill("blade", 80);
    set_skill("force", 80);
    set_skill("literate", 50);
    set_skill("buddhism", 50);
    set_skill("rjh-blade-cibei", 80);
    map_skill("blade", "rjh-blade-cibei");
    set_skill("rjh-force-hunyuan", 80);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 80);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-otherliterate", 80);
    set_skill("rjh-otherbuddhism", 80);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/jiedao")->wield();
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
