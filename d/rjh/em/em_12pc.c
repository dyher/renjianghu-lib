// 十二盤 (em_12pc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "十二盤");
    set("long", @LONG
十二盤︰這裡石階陡折多彎，號稱“十二盤”。這裡是峨嵋山上的息心所。由此西上可達華嚴頂，東下則到萬年庵。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/em/em_hyding",
        "eastdown" : "/d/rjh/em/em_12pb",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
