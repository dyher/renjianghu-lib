// 惡人谷外 (kd_rlnew02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "惡人谷外");
    set("long", @LONG
這裡是崑崙山的「惡人谷外」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/kd/kd_rlnew01",
        "west" : "/d/rjh/kd/kd_rlnew03",
    ]));
    set("objects", ([
        "/d/rjh/npc/kado_kadom50" : 1,
        "/d/rjh/npc/kado_kadom51" : 1,
        "/d/rjh/npc/kado_kadom52" : 1,
        "/d/rjh/npc/kado_kadom53" : 1,
        "/d/rjh/npc/kado_kadom54" : 1,
        "/d/rjh/npc/kado_kadom55" : 1,
        "/d/rjh/npc/kado_kadom56" : 1,
        "/d/rjh/npc/kado_kadom57" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
