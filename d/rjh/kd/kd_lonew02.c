// 集兵場 (kd_lonew02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "集兵場");
    set("long", @LONG
這裡是崑崙山的「集兵場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/kd/kd_lonew01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_lonew01" : 1,
        "/d/rjh/npc/pub_lonew02" : 1,
        "/d/rjh/npc/pub_lonew03" : 1,
        "/d/rjh/npc/pub_lonew04" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
