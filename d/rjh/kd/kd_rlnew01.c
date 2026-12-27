// 惡人谷外 (kd_rlnew01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "惡人谷外");
    set("long", @LONG
這裡是崑崙山的「惡人谷外」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/kd/kad_k01",
        "west" : "/d/rjh/kd/kd_rlnew02",
    ]));
    set("objects", ([
        "/d/rjh/npc/kado_kadom40" : 1,
        "/d/rjh/npc/kado_kadom41" : 1,
        "/d/rjh/npc/kado_kadom42" : 1,
        "/d/rjh/npc/kado_kadom43" : 1,
        "/d/rjh/npc/kado_kadom44" : 1,
        "/d/rjh/npc/kado_kadom45" : 1,
        "/d/rjh/npc/kado_kadom46" : 1,
        "/d/rjh/npc/kado_kadom47" : 1,
        "/d/rjh/npc/kado_kadom48" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
