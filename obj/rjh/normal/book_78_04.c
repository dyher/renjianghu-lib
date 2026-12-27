// 書籍碎片下部 - 人在江湖物品 (book_78_04)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("書籍碎片下部", ({ "book_78_04" }));
    set_weight(100);
    set("unit", "個");
    set("long", "這似乎是某種密笈的碎片\n");
    set("value", 1);
    setup();
}
