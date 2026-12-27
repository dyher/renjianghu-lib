// 胡青牛居 (xy_doctor) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "胡青牛居");
    set("long", @LONG
這裡是襄陽城的「胡青牛居」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/xy/xy_b_fly",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_sale_man_b" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
