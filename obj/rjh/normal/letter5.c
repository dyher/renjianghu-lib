// 文集 - 人在江湖物品 (letter5)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("文集", ({ "letter5" }));
    set_weight(100);
    set("unit", "本");
    set("long", "這是一封普通的文集。\n");
    set("value", 1);
    setup();
}
