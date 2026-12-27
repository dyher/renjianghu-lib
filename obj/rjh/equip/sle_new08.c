// 鈦金聖盔 - 人在江湖物品 (sle_new08)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/head";
void create()
{
    set_name("鈦金聖盔", ({ "sle_new08" }));
    set_weight(7000);
    set("unit", "件");
    set("long", "一見出自西域的鈦金聖盔。\n");
    set("value", 100000);
    set("armor_prop/armor", 30);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將鈦金聖盔拿出來穿在頭上\n");
    set("remove_msg", "$N卸下$n。將鈦金聖盔脫下來。\n");
    setup();
}
