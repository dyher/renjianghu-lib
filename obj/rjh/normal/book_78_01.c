// 黑白拳密笈上部 - 人在江湖物品 (book_78_01)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("黑白拳密笈上部", ({ "book_78_01" }));
    set_weight(100);
    set("unit", "個");
    set("long", "這似乎是某部密笈的上半部\n");
    set("value", 1);
    setup();
}
