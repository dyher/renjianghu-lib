// 黑白秘笈旗標 - 人在江湖物品 (7788_book_flag)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("黑白秘笈旗標", ({ "7788_book_flag" }));
    set_weight(100);
    set("unit", "個");
    set("long", "可拿黑白拳法的秘笈。\n");
    set("value", 1);
    setup();
}
