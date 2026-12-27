// 將軍府 (yz_jjf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "將軍府");
    set("long", @LONG
將軍府︰揚州守將史將軍就在這裡。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_by",
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
