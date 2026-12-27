// 黑白拳密笈下部 - 人在江湖物品 (book_78_03)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("黑白拳密笈下部", ({ "book_78_03" }));
    set_weight(100);
    set("unit", "個");
    set("long", "這似乎是某部密笈的下半部\n");
    set("value", 1);
    setup();
}
