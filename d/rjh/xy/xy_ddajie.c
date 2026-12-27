// 襄陽東大街 (xy_ddajie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "襄陽東大街");
    set("long", @LONG
這裡是襄陽城的「襄陽東大街」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_chenmend",
        "south" : "/d/rjh/xy/xy_shuaifu",
        "southwest" : "/d/rjh/xy/xy_ndajie",
        "west" : "/d/rjh/xy/xy_guangchang",
        "north" : "/d/rjh/xy/xy_mingju",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_ainew_17" : 1,
        "/d/rjh/npc/pub_ainew_18" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
