// 功德箱 - 人在江湖物品 (gongdebox)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("功德箱", ({ "gongdebox" }));
    set_weight(100);
    set("unit", "個");
    set("long", "這是一個小廟里常見的功德箱，專門用來接受善男信女們的捐款。\n");
    set("value", 1);
    setup();
}
