// 昭明台內堂 (xy_zhaomingtai02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "昭明台內堂");
    set("long", @LONG
這裡是襄陽城·昭明書院的「昭明台內堂」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_zhaomingtai",
        "north" : "/d/rjh/xy/xy_zhaomingtai03",
    ]));
    set("objects", ([
        "/d/rjh/npc/zm_student6" : 1,
        "/d/rjh/npc/zm_student7" : 1,
    ]));
    set("area", "襄陽城·昭明書院");
    set("outdoors", 1);
    setup();
}
