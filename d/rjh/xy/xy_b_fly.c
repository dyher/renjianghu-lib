// 蝴蝶谷 (xy_b_fly) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "蝴蝶谷");
    set("long", @LONG
這裡是襄陽城的「蝴蝶谷」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xy/xy_w_path02",
        "north" : "/d/rjh/xy/xy_doctor",
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
