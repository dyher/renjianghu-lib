// 大漠 (mcmap_04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大漠");
    set("long", @LONG
這裡是明教的「大漠」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/mc/mcmap_05",
        "east" : "/d/rjh/mc/mcmap_03",
        "north" : "/d/rjh/mc/loseplace05",
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
