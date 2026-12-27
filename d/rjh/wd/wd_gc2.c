// 廣場 (wd_gc2) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "廣場");
    set("long", @LONG
廣場︰這是真武殿前的廣場，廣場上青磚鋪地，兩旁種著一些又高又大的松樹，松樹後分別是東走廊和西走廊。廣場上有幾個道童正在打掃著落葉。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_zwd",
        "south" : "/d/rjh/wd/wd_sqd",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
