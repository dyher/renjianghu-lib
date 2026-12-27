// 教集場 (mc_giaugichan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "教集場");
    set("long", @LONG
這裡是明教的「教集場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_baihuodao02",
        "east" : "/d/rjh/mc/mc_kuansinyuan",
        "west" : "/d/rjh/mc/mc_yinbintan",
        "northeast" : "/d/rjh/mc/mc_baisantan",
        "northwest" : "/d/rjh/mc/mc_zinshoufan",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_g01" : 1,
        "/d/rjh/npc/mc_mcnpc_g02" : 1,
        "/d/rjh/npc/mc_mcnpc_j05" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
