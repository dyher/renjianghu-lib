// 荊州南門 (jz_ncmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州南門");
    set("long", @LONG
南城門︰這裡是荊州南門，有幾個士兵看守。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/jz/jz_path10",
        "east" : "/d/rjh/jz/jz_path09",
        "north" : "/d/rjh/jz/jz_ndjie",
        "south" : "/d/rjh/jz/jz_s_path01",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war45" : 1,
        "/d/rjh/npc/co_co_war46" : 1,
        "/d/rjh/npc/co_co_war47" : 1,
        "/d/rjh/npc/co_co_war48" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
