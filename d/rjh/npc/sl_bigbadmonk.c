// 清賢 (bigbadmonk) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("清賢", ({ "bigbadmonk", "bigbadmonk" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 70);
    set("long", "他是華山的叛徒，現躲藏於少林寺中。他殺神般的冷眼，令人不寒而慄。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 40);
    set("int", 35);
    set("cps", 40);
    set("con", 40);
    set("max_gin", 600);
    set("max_kee", 600);
    set("max_sen", 175);
    set("max_force", 612);
    set("force", 612);
    set("combat_exp", 500000);
    set("rjh_attr", 512);
    set("rjh_generation", 40);
    set("rjh_shen", -5000);
    set("rjh_event", "無");
    set("family/family_name", "少林派");
    set("family/generation", 40);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（200）、基本輕功（150）、基本內功（150）、基本招架（150）、基本劍法（150）、易筋經（200）、華山身法（150）、大力金剛拳（200）、道學心法（70）、禪宗心法（150）、達摩劍（150）、少林身法（150）。"
    ]));
    set("rjh_conditions", ([
        "負神" : 1000
    ]));
    set_skill("unarmed", 200);
    set_skill("dodge", 150);
    set_skill("force", 150);
    set_skill("parry", 150);
    set_skill("sword", 150);
    set_skill("taoism", 45);
    set_skill("buddhism", 85);
    set_skill("rjh-force-hunyuan", 200);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-huashan", 150);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-cuff-jingang", 200);
    map_skill("unarmed", "rjh-cuff-jingang");
    set_skill("rjh-othertaoism", 70);
    set_skill("rjh-otherbuddhism", 150);
    set_skill("rjh-sword-damo", 150);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-step-shaolin", 150);
    map_skill("dodge", "rjh-step-shaolin");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
