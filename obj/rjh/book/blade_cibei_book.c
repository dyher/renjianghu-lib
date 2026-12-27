// 慈悲刀刀譜 - 人在江湖物品 (Blade_Cibei_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("慈悲刀刀譜", ({ "blade_cibei_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練慈悲刀方法的刀譜\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-blade-cibei",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 200,
    ]));
    setup();
}
