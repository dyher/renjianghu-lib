// 南聖山 (cd_red00) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "南聖山");
    set("long", @LONG
這裡是成都城的「南聖山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/cd/cd_red01",
        "north" : "/d/rjh/cd/cd_path14",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_zhuque" : 1,
    ]));
    set("area", "成都城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
