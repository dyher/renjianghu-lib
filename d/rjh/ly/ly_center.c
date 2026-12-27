// 洛陽城中心 (ly_center) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽城中心");
    set("long", @LONG
洛陽城中心︰這裡就是著名的洛陽城。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_xdjie",
        "north" : "/d/rjh/ly/ly_bdjie",
        "east" : "/d/rjh/ly/ly_ddjie",
        "south" : "/d/rjh/ly/ly_ndjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger45" : 1,
        "/d/rjh/npc/gb_gb_begger46" : 1,
        "/d/rjh/npc/pub_gotoman06" : 1,
        "/d/rjh/npc/temp_gb_begger45" : 1,
        "/d/rjh/npc/temp_gb_begger46" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
