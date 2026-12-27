// 家書 - 人在江湖物品 (letter2)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("家書", ({ "letter2" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封普通的家書。\n");
    set("value", 1);
    setup();
}
