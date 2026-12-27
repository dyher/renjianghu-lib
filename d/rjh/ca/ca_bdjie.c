// 長安北大街 (ca_bdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "長安北大街");
    set("long", @LONG
北大街︰你正走在長安北大街上。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_bcmen",
        "south" : "/d/rjh/ca/ca_gc",
        "west" : "/d/rjh/ca/ca_gym01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_wu_zhi" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
