// 少林身法秘笈 - 人在江湖物品 (Step_Shaolin_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("少林身法秘笈", ({ "step_shaolin_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練少林身法方法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-step-shaolin",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "身法": 20,
    ]));
    setup();
}
