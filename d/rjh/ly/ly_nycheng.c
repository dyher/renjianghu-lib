// 南陽城 (ly_nycheng) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "南陽城");
    set("long", @LONG
這裡是洛陽城的「南陽城」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_rzcheng",
        "south" : "/d/rjh/sl/sl_path12",
        "west" : "/d/rjh/ly/ly_yblou",
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
