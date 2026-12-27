// 一燈大師 (new_reb) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("一燈大師", ({ "new_reb", "new_reb" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 60);
    set("long", "五強之南僧\n");
    set("attitude", "peaceful");
    set("str", 500);
    set("cor", 500);
    set("int", 500);
    set("cps", 200);
    set("con", 500);
    set("max_gin", 5018);
    set("max_kee", 5018);
    set("max_sen", 2500);
    set("max_force", 521);
    set("force", 521);
    set("combat_exp", 45000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 2000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "少林派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本招架（100）、基本輕功（90）、基本內功（120）、基本劍法（70）、大力金剛拳（130）、易筋經（120）、少林身法（90）、達摩劍（60）、讀書寫字（70）、禪宗心法（70）、伏魔劍（100）。"
    ]));
    set("rjh_conditions", ([
        "rjh-step-shaolin" : 20,
        "rjh-baseunarmed" : 40,
        "正神" : 2000
    ]));
    set_skill("unarmed", 150);
    set_skill("parry", 100);
    set_skill("dodge", 90);
    set_skill("force", 120);
    set_skill("sword", 70);
    set_skill("literate", 45);
    set_skill("buddhism", 45);
    set_skill("rjh-cuff-jingang", 130);
    map_skill("unarmed", "rjh-cuff-jingang");
    set_skill("rjh-force-hunyuan", 120);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 90);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-sword-damo", 60);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-otherliterate", 70);
    set_skill("rjh-otherbuddhism", 70);
    set_skill("rjh-sword-fumo", 100);
    map_skill("sword", "rjh-sword-fumo");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
