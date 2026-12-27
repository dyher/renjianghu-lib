// 地極廊 (mc_dizilan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "地極廊");
    set("long", @LONG
這裡是明教的「地極廊」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_zinsechan",
        "east" : "/d/rjh/mc/mc_sihuedao",
        "north" : "/d/rjh/mc/mc_giauyilo",
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
