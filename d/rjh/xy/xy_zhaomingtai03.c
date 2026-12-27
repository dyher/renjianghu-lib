// 昭明台內廳 (xy_zhaomingtai03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "昭明台內廳");
    set("long", @LONG
這裡是襄陽城·昭明書院的「昭明台內廳」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/xy/xy_zhaomingtai02",
    ]));
    set("objects", ([
        "/d/rjh/npc/zm_student1" : 1,
        "/d/rjh/npc/zm_student2" : 1,
        "/d/rjh/npc/zm_zhuyulu" : 1,
    ]));
    set("area", "襄陽城·昭明書院");
    set("outdoors", 1);
    setup();
}
