// 荊州西門 (jz_xcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州西門");
    set("long", @LONG
西城門︰這裡是荊州西門，有幾個士兵看守。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/jz/jz_path12",
        "east" : "/d/rjh/jz/jz_xdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war53" : 1,
        "/d/rjh/npc/co_co_war54" : 1,
        "/d/rjh/npc/co_co_war55" : 1,
        "/d/rjh/npc/co_co_war56" : 1,
        "/d/rjh/npc/gb_gb_begger20" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
