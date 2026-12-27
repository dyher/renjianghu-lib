// 家書-鎮遠 - 人在江湖物品 (letter-ca)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("家書-鎮遠", ({ "letter-ca" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封鎮遠交給揚威的家書。\n");
    set("value", 1);
    setup();
}
