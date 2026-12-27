// 襄陽南大街 (xy_ndajie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "襄陽南大街");
    set("long", @LONG
這裡是襄陽城的「襄陽南大街」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_ddajie",
        "south" : "/d/rjh/xy/xy_chenmenn",
        "north" : "/d/rjh/xy/xy_guangchang",
        "west" : "/d/rjh/xy/xy_gujinm",
        "west2" : "/d/rjh/xy/xy_huanym",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger6" : 1,
        "/d/rjh/npc/gb_gb_begger7" : 1,
        "/d/rjh/npc/pub_ainew_19" : 1,
        "/d/rjh/npc/pub_sale_fruit_xy" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
