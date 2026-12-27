// 道路 (jz_s_path02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "道路");
    set("long", @LONG
這裡是荊州城的「道路」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_s_path01",
        "south" : "/d/rjh/jz/jz_s_path03",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
