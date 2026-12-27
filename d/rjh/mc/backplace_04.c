// 黑龍潭 (backplace_04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "黑龍潭");
    set("long", @LONG
這裡是明教的「黑龍潭」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/mc/backplace_03",
        "east" : "/d/rjh/mc/backplace_05",
    ]));
    set("area", "明教");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
