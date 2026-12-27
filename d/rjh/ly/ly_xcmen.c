// 洛陽西門 (ly_xcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽西門");
    set("long", @LONG
洛陽西門︰這裡是洛陽西門，西面是通向長安的大道。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_path01",
        "east" : "/d/rjh/ly/ly_xdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_lwar13" : 1,
        "/d/rjh/npc/co_co_lwar14" : 1,
        "/d/rjh/npc/co_co_lwar15" : 1,
        "/d/rjh/npc/co_co_lwar16" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
