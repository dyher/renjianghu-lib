// 拜聖堂 (mc_baisantan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "拜聖堂");
    set("long", @LONG
這裡是明教的「拜聖堂」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_tenenchun",
        "west" : "/d/rjh/mc/mc_huanlintao",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_a09" : 1,
        "/d/rjh/npc/mc_mcnpc_d05" : 1,
        "/d/rjh/npc/mc_mcnpc_d06" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
