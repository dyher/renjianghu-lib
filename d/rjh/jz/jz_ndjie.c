// 荊州南大街 (jz_ndjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州南大街");
    set("long", @LONG
南大街︰你走在荊州南大街上，西邊是兵營，東面是荊州府衙。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_center",
        "west" : "/d/rjh/jz/jz_by",
        "east" : "/d/rjh/jz/jz_yamen",
        "south" : "/d/rjh/jz/jz_ncmen",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger23" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
