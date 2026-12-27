// 明史輯略 - 人在江湖物品 (book_01)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("明史輯略", ({ "book_01" }));
    set_weight(100);
    set("unit", "本");
    set("long", "明朝時的歷史卷物，十分有價值\n");
    set("value", 1);
    setup();
}
