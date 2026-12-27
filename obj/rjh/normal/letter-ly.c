// 家書-揚威 - 人在江湖物品 (letter-ly)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("家書-揚威", ({ "letter-ly" }));
    set_weight(100);
    set("unit", "封");
    set("long", "這是一封揚威交給鎮遠的家書。\n");
    set("value", 1);
    setup();
}
