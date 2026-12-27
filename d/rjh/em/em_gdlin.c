// 古德林 (em_gdlin) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "古德林");
    set("long", @LONG
古德林︰這是一片密密的楠木林，株株秀挺俊拔，枝葉分披上捧，如兩手擁佛，據說有七萬株之多，要是不熟悉地形很容易迷路。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/em/em_bldong",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
