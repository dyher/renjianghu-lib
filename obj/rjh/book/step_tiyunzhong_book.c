// 梯雲縱秘笈 - 人在江湖物品 (Step_Tiyunzhong_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("梯雲縱秘笈", ({ "step_tiyunzhong_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "能習得梯雲縱的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-step-tiyunzhong",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "身法": 15,
        "內力": 300,
    ]));
    setup();
}
