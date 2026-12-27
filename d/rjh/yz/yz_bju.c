// 鏢局 (yz_bju) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鏢局");
    set("long", @LONG
福威鏢局︰
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_xdj",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_escort1" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
