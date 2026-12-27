// 拜火道 (mc_sbandao) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "拜火道");
    set("long", @LONG
這裡是明教的「拜火道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_baihuochuo",
        "north" : "/d/rjh/mc/mc_baihuodao02",
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
