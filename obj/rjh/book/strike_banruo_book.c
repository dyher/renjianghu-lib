// 般若掌祕笈 - 人在江湖物品 (Strike_Banruo_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("般若掌祕笈", ({ "strike_banruo_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練般若掌方法的祕笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-strike-banruo",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "臂力": 10,
        "內力": 300,
    ]));
    setup();
}
