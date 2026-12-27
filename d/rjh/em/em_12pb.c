// 十二盤 (em_12pb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "十二盤");
    set("long", @LONG
十二盤︰這裡石階陡折多彎，號稱“十二盤”。這裡是峨嵋山上的長老坪。由此西上可達華嚴頂，東下則到萬年庵。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_12pc",
        "eastdown" : "/d/rjh/em/em_12pa",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
