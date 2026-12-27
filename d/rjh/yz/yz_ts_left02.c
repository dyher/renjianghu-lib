// 崔家左廊 (yz_ts_left02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "崔家左廊");
    set("long", @LONG
這裡是揚州城·崔家的「崔家左廊」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_ts_left03",
        "south" : "/d/rjh/yz/yz_ts_left01",
        "east" : "/d/rjh/yz/yz_ts_center02",
    ]));
    set("objects", ([
        "/d/rjh/npc/ts_guard_of_ts04" : 1,
        "/d/rjh/npc/ts_servant_of_ts04" : 1,
    ]));
    set("area", "揚州城·崔家");
    set("outdoors", 1);
    setup();
}
