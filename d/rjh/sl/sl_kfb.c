// 庫房 (sl_kfb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "庫房");
    set("long", @LONG
這裡是少林寺·少林派的「庫房」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/sl/sl_kfc",
        "south" : "/d/rjh/sl/sl_kfa",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
