// 揚州南大街 (yz_ndj) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州南大街");
    set("long", @LONG
南大街︰你走在一條南北走向的街道上，東面隱約傳來讀書聲。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_gc",
        "east" : "/d/rjh/yz/yz_lcy",
        "south" : "/d/rjh/yz/yz_nchengm",
        "west" : "/d/rjh/yz/yz_zhd",
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
