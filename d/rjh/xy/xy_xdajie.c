// 西大街 (xy_xdajie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西大街");
    set("long", @LONG
這裡是襄陽城的「西大街」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_guangchang",
        "west" : "/d/rjh/xy/xy_chenmenx",
        "north" : "/d/rjh/xy/xy_zhaomingtai",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_shutdowner" : 1,
        "/d/rjh/npc/pub_renew_15" : 1,
        "/d/rjh/npc/pub_xy_xx02" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
