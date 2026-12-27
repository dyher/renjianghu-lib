// 問候信 - 人在江湖物品 (letter3)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("問候信", ({ "letter3" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封普通的問候信。\n");
    set("value", 1);
    setup();
}
