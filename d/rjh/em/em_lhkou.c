// 兩河口 (em_lhkou) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "兩河口");
    set("long", @LONG
兩河口︰你來到兩河口前。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_slub",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
