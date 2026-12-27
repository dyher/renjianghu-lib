// 惡人谷外 (kd_rlnew04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "惡人谷外");
    set("long", @LONG
這裡是崑崙山的「惡人谷外」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/kd/kd_rlnew03",
    ]));
    set("objects", ([
        "/d/rjh/npc/kado_kadom70" : 1,
        "/d/rjh/npc/kado_kadom71" : 1,
        "/d/rjh/npc/kado_kadom72" : 1,
        "/d/rjh/npc/kado_kadom73" : 1,
        "/d/rjh/npc/kado_kadom74" : 1,
        "/d/rjh/npc/kado_kadom75" : 1,
        "/d/rjh/npc/kado_kadom76" : 1,
        "/d/rjh/npc/kado_kadom77" : 1,
        "/d/rjh/npc/kado_kadom78" : 1,
        "/d/rjh/npc/kado_kadom79" : 1,
        "/d/rjh/npc/kado_kadom80" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
