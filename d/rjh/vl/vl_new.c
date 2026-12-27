// 獨善居 (vl_new) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "獨善居");
    set("long", @LONG
這裡是村落的「獨善居」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/vl/vl_nck",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_sloldman01" : 1,
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
