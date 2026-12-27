// 蒼涼居 (mc_chanlanchu) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "蒼涼居");
    set("long", @LONG
這裡是明教的「蒼涼居」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/mc/mc_zinshoufan",
        "east" : "/d/rjh/mc/mc_tenenchun",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_g03" : 1,
        "/d/rjh/npc/mc_mcnpc_g04" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
