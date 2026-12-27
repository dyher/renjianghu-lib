// 帳簿 - 人在江湖物品 (accountbook)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("帳簿", ({ "accountbook" }));
    set_weight(100);
    set("unit", "本");
    set("long", "這是一本普通的帳簿。\n");
    set("value", 1);
    setup();
}
