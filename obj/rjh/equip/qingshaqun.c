// 青紗裙 - 人在江湖物品 (qingshaqun)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("青紗裙", ({ "qingshaqun" }));
    set_weight(1200);
    set("unit", "件");
    set("long", "這是一件很漂亮的青布紗裙，邊上還瓖著小碎花。\n");
    set("value", 400);
    set("armor_prop/armor", 2);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將青紗裙拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將青紗裙脫下來。\n");
    setup();
}
