// 清風寨廣場 (jz_center02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "清風寨廣場");
    set("long", @LONG
這裡是荊州城的「清風寨廣場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/jz/jz_right01",
        "west" : "/d/rjh/jz/jz_left01",
        "north" : "/d/rjh/jz/jz_center03",
        "south" : "/d/rjh/jz/jz_center01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_robber_3rd" : 1,
        "/d/rjh/npc/pub_robber_jz11" : 1,
        "/d/rjh/npc/pub_robber_jz12" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
