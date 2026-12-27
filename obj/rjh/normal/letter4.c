// 書 - 人在江湖物品 (letter4)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("書", ({ "letter4" }));
    set_weight(100);
    set("unit", "本");
    set("long", "這是一封普通的書。\n");
    set("value", 1);
    setup();
}
