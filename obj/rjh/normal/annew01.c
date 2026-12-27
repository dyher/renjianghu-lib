// 比武卷 - 人在江湖物品 (annew01)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("比武卷", ({ "annew01" }));
    set_weight(100);
    set("unit", "張");
    set("long", "一張卷子\n");
    set("value", 1);
    setup();
}
