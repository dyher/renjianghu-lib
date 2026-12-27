// 五顯崗 (em_wxg) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "五顯崗");
    set("long", @LONG
五顯崗︰你來到五顯崗前。西上是清音閣。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_qyge",
        "northeast" : "/d/rjh/em/em_slub",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
