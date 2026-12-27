// 聖火堂 (mc_sanhuotan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "聖火堂");
    set("long", @LONG
這裡是明教的「聖火堂」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/mc/mc_beishenchan",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_g09" : 1,
        "/d/rjh/npc/mc_mcnpc_g10" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
