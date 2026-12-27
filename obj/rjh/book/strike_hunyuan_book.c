// 混元掌秘笈 - 人在江湖物品 (Strike_Hunyuan_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("混元掌秘笈", ({ "strike_hunyuan_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練混元掌方法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-strike-hunyuan",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "根骨": 20,
        "內力": 300,
    ]));
    setup();
}
