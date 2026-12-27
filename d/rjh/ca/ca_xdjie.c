// 長安西大街 (ca_xdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "長安西大街");
    set("long", @LONG
西大街︰你正走在長安西大街上。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_xcmen",
        "east" : "/d/rjh/ca/ca_gc",
        "north" : "/d/rjh/ca/ca_gym01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_ainew_16" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
