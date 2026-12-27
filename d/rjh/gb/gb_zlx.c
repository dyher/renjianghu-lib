// 破廟密室 (gb_zlx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "破廟密室");
    set("long", @LONG
破廟密室︰這是丐幫重要密道之一。由此上往，可直達破廟。四周光線昏暗，似乎有幾個黑暗的洞口在你身邊。腳下地上扔滿了垃圾，踩上去悉悉索索地響。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/gb/gb_ms",
        "west" : "/d/rjh/gb/gb_zl",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gbelder3" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
