// 洛陽南街 (ly_ndjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽南街");
    set("long", @LONG
洛陽南街︰洛陽城里也就南邊這條街道稍微有點生氣，但還是見不到幾個人影。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_center",
        "east" : "/d/rjh/ly/ly_flower",
        "south" : "/d/rjh/ly/ly_ncmen",
        "west" : "/d/rjh/ly/ly_dpu",
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
