// 東聖山 (xy_blue07) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "東聖山");
    set("long", @LONG
這裡是襄陽城·神族的「東聖山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_blue04",
        "west" : "/d/rjh/xy/xy_blue03",
        "south" : "/d/rjh/xy/xy_blue05",
        "north" : "/d/rjh/xy/xy_blue03",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_daoshi048" : 1,
    ]));
    set("area", "襄陽城·神族");
    set("outdoors", 1);
    setup();
}
