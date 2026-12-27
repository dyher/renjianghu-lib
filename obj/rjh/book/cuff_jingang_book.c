// 大力金剛拳祕笈 - 人在江湖物品 (Cuff_Jingang_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("大力金剛拳祕笈", ({ "cuff_jingang_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練大力金剛拳方法的祕笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-cuff-jingang",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 300,
    ]));
    setup();
}
