// 洛陽南門 (ly_ncmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽南門");
    set("long", @LONG
洛陽南門︰出了此門，就不在洛陽城的管轄範圍。南面是通往襄陽城的小路，而北面則是通向洛陽城中心的主要通道。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_ndjie",
        "south" : "/d/rjh/sl/sl_path06",
        "east" : "/d/rjh/kd/kd_lonew01",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_lwar05" : 1,
        "/d/rjh/npc/co_co_lwar06" : 1,
        "/d/rjh/npc/co_co_lwar07" : 1,
        "/d/rjh/npc/co_co_lwar08" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
