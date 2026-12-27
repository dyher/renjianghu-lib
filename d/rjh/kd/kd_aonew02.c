// 楊州營 (kd_aonew02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "楊州營");
    set("long", @LONG
這裡是崑崙山的「楊州營」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/kd/kd_aonew04",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_aonew04" : 1,
        "/d/rjh/npc/pub_aonew05" : 1,
        "/d/rjh/npc/pub_aonew06" : 1,
        "/d/rjh/npc/pub_aonew07" : 1,
        "/d/rjh/npc/pub_aonew08" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
