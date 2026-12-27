// 襄陽中心廣場 (xy_guangchang) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "襄陽中心廣場");
    set("long", @LONG
這裡是襄陽城的「襄陽中心廣場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_ddajie",
        "south" : "/d/rjh/xy/xy_ndajie",
        "west" : "/d/rjh/xy/xy_xdajie",
        "north" : "/d/rjh/xy/xy_bdajie",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotoman01" : 1,
        "/d/rjh/npc/pub_yucall" : 1,
        "/d/rjh/npc/pub_zhuyingtian" : 1,
    ]));
    set("area", "襄陽城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
