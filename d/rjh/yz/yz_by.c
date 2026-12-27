// 兵營 (yz_by) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "兵營");
    set("long", @LONG
兵營︰
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_xdj",
        "south" : "/d/rjh/yz/yz_jjf",
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
