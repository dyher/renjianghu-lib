// 石階 (wd_shij) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "石階");
    set("long", @LONG
石階
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_gc1",
        "south" : "/d/rjh/wd/wd_shanmen",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_daotong3" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
