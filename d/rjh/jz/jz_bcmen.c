// 荊州北門 (jz_bcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州北門");
    set("long", @LONG
北城門︰這裡是荊州北門，有幾個士兵看守。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_path02",
        "west" : "/d/rjh/jz/jz_path03",
        "east" : "/d/rjh/jz/jz_path04",
        "south" : "/d/rjh/jz/jz_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war49" : 1,
        "/d/rjh/npc/co_co_war50" : 1,
        "/d/rjh/npc/co_co_war51" : 1,
        "/d/rjh/npc/co_co_war52" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
