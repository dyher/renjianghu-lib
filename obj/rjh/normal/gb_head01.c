// 丐幫幫主的首級 - 人在江湖物品 (gb_head01)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("丐幫幫主的首級", ({ "gb_head01" }));
    set_weight(100);
    set("unit", "個");
    set("long", "這是丐幫幫主的首級,充滿怨恨的眼睛好像在望著你.\n");
    set("value", 1);
    setup();
}
