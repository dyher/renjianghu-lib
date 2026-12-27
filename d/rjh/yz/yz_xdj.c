// 揚州西大街 (yz_xdj) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州西大街");
    set("long", @LONG
西大街︰這是一條青石板街道，北邊的當鋪經常傳來討價還價的聲音。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_ts_door",
        "east" : "/d/rjh/yz/yz_gc",
        "south2" : "/d/rjh/yz/yz_by",
        "south1" : "/d/rjh/yz/yz_bju",
        "west" : "/d/rjh/yz/yz_xcmen",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_xy_yz01" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
