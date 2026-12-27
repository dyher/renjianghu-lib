// 雜貨店 (yz_zhd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "雜貨店");
    set("long", @LONG
雜貨鋪︰這是一家小小的雜貨鋪，大箱小箱堆滿了一地，都是一些日常用品。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/yz/yz_ndj",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger13" : 1,
        "/d/rjh/npc/gb_gb_begger14" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
