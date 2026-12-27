// 寨主寢室 (jz_center04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "寨主寢室");
    set("long", @LONG
這裡是荊州城的「寨主寢室」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/jz/jz_center03",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_lee_fang" : 1,
        "/d/rjh/npc/pub_robber_king" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
