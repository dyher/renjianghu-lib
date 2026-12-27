// 東聖山 (xy_blue10) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "東聖山");
    set("long", @LONG
這裡是襄陽城的「東聖山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "center" : "/d/rjh/xy/xy_blue06",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_qinglong" : 1,
    ]));
    set("area", "襄陽城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
