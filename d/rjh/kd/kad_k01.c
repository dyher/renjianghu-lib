// 山路小道 (kad_k01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路小道");
    set("long", @LONG
這裡是崑崙山的「山路小道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/kd/kad_k02",
        "north" : "/d/rjh/ca/ca_path07",
        "west" : "/d/rjh/kd/kd_rlnew01",
    ]));
    set("area", "崑崙山");
    set("outdoors", 1);
    setup();
}
