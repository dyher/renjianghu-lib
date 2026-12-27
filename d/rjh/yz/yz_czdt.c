// 財主大廳 (yz_czdt) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "財主大廳");
    set("long", @LONG
財主大院︰你來到崔員外家的大院。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_czhy",
        "south" : "/d/rjh/yz/yz_czdm",
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
