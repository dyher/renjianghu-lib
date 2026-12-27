// 財主後院 (yz_czhy) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "財主後院");
    set("long", @LONG
財主後院︰這裡是崔員外家的後院，景色倒是雅致。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/yz/yz_czdt",
    ]));
    set("objects", ([
        "/d/rjh/npc/du_gentry_of_du" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
