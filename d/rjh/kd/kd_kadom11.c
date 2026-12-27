// 惡人谷 (kd_kadom11) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "惡人谷");
    set("long", @LONG
這裡是崑崙山·惡人谷的「惡人谷」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/kd/kd_kadom10",
        "north" : "/d/rjh/kd/kd_kadom05",
        "south" : "/d/rjh/kd/kd_kadom16",
    ]));
    set("area", "崑崙山·惡人谷");
    set("outdoors", 1);
    setup();
}
