// 太華氣功秘笈 - 人在江湖物品 (Force_Taihwa_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("太華氣功秘笈", ({ "force_taihwa_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練太華氣功方法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-force-taihwa",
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
