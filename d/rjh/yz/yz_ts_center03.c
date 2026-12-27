// 崔家後院 (yz_ts_center03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "崔家後院");
    set("long", @LONG
這裡是揚州城·崔家的「崔家後院」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/yz/yz_ts_center02",
        "east" : "/d/rjh/yz/yz_ts_right03",
        "west" : "/d/rjh/yz/yz_ts_left03",
    ]));
    set("objects", ([
        "/d/rjh/npc/ts_gentry_of_ts" : 1,
        "/d/rjh/npc/ts_guard_of_ts06" : 1,
        "/d/rjh/npc/ts_guard_of_ts07" : 1,
    ]));
    set("area", "揚州城·崔家");
    set("outdoors", 1);
    setup();
}
