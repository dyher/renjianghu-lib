// 丁宅 (xx_dzhai) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "丁宅");
    set("long", @LONG
丁宅︰這裡是丁春秋打坐練功的地方。一個仙風道骨的老人出現在你面前，他就是江湖上人人唾罵的丁春秋。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/xx/xx_hy",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_dinchunchu" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
