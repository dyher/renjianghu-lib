// 太華扇秘笈 - 人在江湖物品 (Shan_Taihwa_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("太華扇秘笈", ({ "shan_taihwa_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練太華扇方法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-shan-taihwa",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 100,
    ]));
    setup();
}
