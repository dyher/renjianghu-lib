// 揚州東大街 (yz_ddj) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州東大街");
    set("long", @LONG
東大街︰這是一條寬闊的青石板街道，向東西兩頭延伸。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_kedian",
        "east" : "/d/rjh/yz/yz_dcmen",
        "south" : "/d/rjh/yz/yz_bqp",
        "west" : "/d/rjh/yz/yz_gc",
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
