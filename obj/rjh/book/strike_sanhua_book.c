// 散花掌秘笈 - 人在江湖物品 (Strike_Sanhua_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("散花掌秘笈", ({ "strike_sanhua_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練散花掌方法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-strike-sanhua",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "臂力": 20,
    ]));
    setup();
}
