// 儲物室 (em_cwshi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "儲物室");
    set("long", @LONG
儲物間︰這裡便是峨嵋華藏庵的儲物間，四周都是架子。一個架上放滿了各樣兵器，有長劍，拂塵，長鞭等，琳瑯滿目。另一個架上放了各種防具。還有一個架上擺了許多小櫃子，原來是裝滿藥品的藥櫃。一位師太負責管理這裡的物品，正忙碌著整理防具。後面好象有個小樓梯。門外就是齋堂了。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "up" : "/d/rjh/em/em_cjgey",
        "north" : "/d/rjh/em/em_dining",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
