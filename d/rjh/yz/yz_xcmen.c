// 揚州西城門 (yz_xcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州西城門");
    set("long", @LONG
西城門︰這是揚州西城門
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/yz/yz_xdj",
        "west" : "/d/rjh/xy/xy_path08",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war33" : 1,
        "/d/rjh/npc/co_co_war34" : 1,
        "/d/rjh/npc/co_co_war35" : 1,
        "/d/rjh/npc/co_co_war36" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
