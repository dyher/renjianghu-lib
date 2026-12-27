// 南大街 (ym_ndjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "南大街");
    set("long", @LONG
南大街︰你走在玉門鎮的南大街上，東面是兵營，西面有一家當鋪。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ym/ym_dp",
        "east" : "/d/rjh/ym/ym_by",
        "north" : "/d/rjh/ym/ym_zhen",
        "south" : "/d/rjh/ym/ym_teichan",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_daoman005" : 1,
        "/d/rjh/npc/pub_daoman006" : 1,
        "/d/rjh/npc/pub_gotofam09" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
