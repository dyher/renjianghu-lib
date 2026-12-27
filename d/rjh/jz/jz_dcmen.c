// 荊州東門 (jz_dcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州東門");
    set("long", @LONG
東城門︰這裡是荊州東門，有幾個士兵看守。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/jz/jz_path07",
        "west" : "/d/rjh/jz/jz_ddjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war41" : 1,
        "/d/rjh/npc/co_co_war42" : 1,
        "/d/rjh/npc/co_co_war43" : 1,
        "/d/rjh/npc/co_co_war44" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
