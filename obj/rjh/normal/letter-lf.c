// 家書-李芳 - 人在江湖物品 (letter-lf)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("家書-李芳", ({ "letter-lf" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封李芳交給他父親的家書。\n");
    set("value", 1);
    setup();
}
