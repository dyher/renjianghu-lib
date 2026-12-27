// 理學大全 - 人在江湖物品 (lixuebook)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("理學大全", ({ "lixuebook" }));
    set_weight(100);
    set("unit", "本");
    set("long", "這是一本詳寫朱、陸理論之文本，為所有文人皆想擁有\n");
    set("value", 1);
    setup();
}
