// 汝州城 (ly_rzcheng) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "汝州城");
    set("long", @LONG
這裡是洛陽城的「汝州城」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_path09",
        "south" : "/d/rjh/ly/ly_nycheng",
        "west" : "/d/rjh/sl/sl_path03",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger50" : 1,
        "/d/rjh/npc/gb_gb_begger51" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
