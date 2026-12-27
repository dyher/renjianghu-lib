// 漢中營 (kd_honew01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "漢中營");
    set("long", @LONG
這裡是崑崙山的「漢中營」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_path13",
        "east" : "/d/rjh/kd/kd_honew04",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_honew01" : 1,
        "/d/rjh/npc/pub_honew02" : 1,
        "/d/rjh/npc/pub_honew03" : 1,
        "/d/rjh/npc/pub_honew04" : 1,
        "/d/rjh/npc/pub_honew05" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
