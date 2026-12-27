// 襄陽帥府 (xy_shuaifu) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "襄陽帥府");
    set("long", @LONG
這裡是襄陽城的「襄陽帥府」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xy/xy_ddajie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger8" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
