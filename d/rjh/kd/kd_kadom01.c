// 惡人谷口 (kd_kadom01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "惡人谷口");
    set("long", @LONG
這裡是崑崙山·惡人谷的「惡人谷口」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/kd/kd_kadom02",
        "west" : "/d/rjh/kd/kad_k03",
    ]));
    set("objects", ([
        "/d/rjh/npc/kado_kadom01" : 1,
        "/d/rjh/npc/kado_kadom02" : 1,
    ]));
    set("area", "崑崙山·惡人谷");
    set("outdoors", 1);
    setup();
}
