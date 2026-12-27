// 將帥營 (kd_aonew03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "將帥營");
    set("long", @LONG
這裡是崑崙山的「將帥營」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/kd/kd_aonew04",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_aonew09" : 1,
        "/d/rjh/npc/pub_aonew10" : 1,
        "/d/rjh/npc/pub_aonew11" : 1,
        "/d/rjh/npc/pub_aonew12" : 1,
        "/d/rjh/npc/pub_aonew13" : 1,
        "/d/rjh/npc/pub_aonew14" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
