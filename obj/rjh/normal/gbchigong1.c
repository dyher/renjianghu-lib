// 一燈的信 - 人在江湖物品 (gbchigong1)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("一燈的信", ({ "gbchigong1" }));
    set_weight(100);
    set("unit", "個");
    set("long", "一封給七公給一燈的信\n");
    set("value", 1);
    setup();
}
