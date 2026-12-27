// 西城門外小道 (xy_w_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西城門外小道");
    set("long", @LONG
這裡是襄陽城的「西城門外小道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_w_path02",
        "south" : "/d/rjh/xy/xy_chenmenx",
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
