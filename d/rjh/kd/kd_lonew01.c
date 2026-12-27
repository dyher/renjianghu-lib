// 鎮國旗營 (kd_lonew01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鎮國旗營");
    set("long", @LONG
這裡是崑崙山的「鎮國旗營」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_ncmen",
        "east" : "/d/rjh/kd/kd_lonew02",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_lonew05" : 1,
        "/d/rjh/npc/pub_lonew06" : 1,
        "/d/rjh/npc/pub_lonew07" : 1,
        "/d/rjh/npc/pub_lonew08" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
