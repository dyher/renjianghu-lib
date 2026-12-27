// 華山劍法劍譜 - 人在江湖物品 (Sword_Huashan_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("華山劍法劍譜", ({ "sword_huashan_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "可學華山劍法的劍譜。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-sword-huashan",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    setup();
}
