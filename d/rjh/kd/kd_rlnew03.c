// 惡人谷外 (kd_rlnew03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "惡人谷外");
    set("long", @LONG
這裡是崑崙山的「惡人谷外」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/kd/kd_rlnew02",
        "west" : "/d/rjh/kd/kd_rlnew04",
    ]));
    set("objects", ([
        "/d/rjh/npc/kado_kadom60" : 1,
        "/d/rjh/npc/kado_kadom61" : 1,
        "/d/rjh/npc/kado_kadom62" : 1,
        "/d/rjh/npc/kado_kadom63" : 1,
        "/d/rjh/npc/kado_kadom64" : 1,
        "/d/rjh/npc/kado_kadom65" : 1,
        "/d/rjh/npc/kado_kadom66" : 1,
        "/d/rjh/npc/kado_kadom67" : 1,
        "/d/rjh/npc/kado_kadom68" : 1,
        "/d/rjh/npc/kado_kadom69" : 1,
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
