// 玉門鎮 (ym_zhen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "玉門鎮");
    set("long", @LONG
玉門鎮︰玉門可說是無人不知，無人不曉，過去戰亂時節，每年都有無數好男兒被送來鎮守邊關，老死疆場。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ym/ym_bdjie",
        "east" : "/d/rjh/ym/ym_path01",
        "south" : "/d/rjh/ym/ym_ndjie",
        "west" : "/d/rjh/ym/ym_dhjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger53" : 1,
        "/d/rjh/npc/gb_gb_begger54" : 1,
        "/d/rjh/npc/pub_danenian" : 1,
        "/d/rjh/npc/pub_sale_fruit_ym" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
