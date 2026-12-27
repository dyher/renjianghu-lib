// 點兵場 (kd_honew04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "點兵場");
    set("long", @LONG
這裡是崑崙山的「點兵場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/kd/kd_honew01",
        "south" : "/d/rjh/kd/kd_honew02",
        "north" : "/d/rjh/kd/kd_honew03",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_honew18" : 1,
        "/d/rjh/npc/pub_honew19" : 1,
        "/d/rjh/npc/pub_honew20" : 1,
        "/d/rjh/npc/pub_honew21" : 1,
        "/d/rjh/npc/pub_honew22" : 1,
        "/d/rjh/npc/pub_honew23" : 1,
        "/d/rjh/npc/pub_honew24" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
