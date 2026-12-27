// 荊州城中心 (jz_center) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荊州城中心");
    set("long", @LONG
城中心︰這裡是荊州城中心，四面通向四條主要街道。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_bdjie",
        "east" : "/d/rjh/jz/jz_ddjie",
        "south" : "/d/rjh/jz/jz_ndjie",
        "west" : "/d/rjh/jz/jz_xdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger18" : 1,
        "/d/rjh/npc/gb_gb_begger19" : 1,
        "/d/rjh/npc/pub_gotoman03" : 1,
        "/d/rjh/npc/temp_gb_begger18" : 1,
        "/d/rjh/npc/temp_gb_begger19" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
