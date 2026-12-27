// 打狗棍法秘笈 - 人在江湖物品 (Club_Dagou_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("打狗棍法秘笈", ({ "club_dagou_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "可學打狗棍法的秘笈。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-club-dagou",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "臂力": 20,
        "內力": 200,
    ]));
    setup();
}
