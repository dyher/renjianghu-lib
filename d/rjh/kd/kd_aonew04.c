// 點兵場 (kd_aonew04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "點兵場");
    set("long", @LONG
這裡是崑崙山的「點兵場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/kd/kd_aonew01",
        "south" : "/d/rjh/kd/kd_aonew02",
        "north" : "/d/rjh/kd/kd_aonew03",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_aonew15" : 1,
        "/d/rjh/npc/pub_aonew16" : 1,
        "/d/rjh/npc/pub_aonew17" : 1,
        "/d/rjh/npc/pub_aonew18" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
