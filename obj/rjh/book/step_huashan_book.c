// 華山身法秘笈 - 人在江湖物品 (Step_Huashan_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("華山身法秘笈", ({ "step_huashan_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "能習得華山身法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-step-huashan",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    setup();
}
