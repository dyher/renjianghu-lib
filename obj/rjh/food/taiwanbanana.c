// 台灣爛香蕉 - 人在江湖物品 (taiwanbanana)
// 原版 new_sale01.txt 有售（60 銅錢）但 exe/Goods 無定義，依食物形狀補建（推斷）。
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("台灣爛香蕉", ({ "taiwanbanana" }));
    set_weight(200);
    set("unit", "根");
    set("long", "一根台灣爛香蕉，皮都黑了。\n");
    set("value", 60);
    set("food_remaining", 2);
    set("food_supply", 20);
    set("water_supply", 5);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
