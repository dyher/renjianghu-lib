// 北大街 (ym_bdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "北大街");
    set("long", @LONG
北大街︰這玉門雖然只不過是一個小鎮，倒也五髒俱全，東邊有一家酒樓，西邊似乎是一間書院。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ym/ym_zhen",
        "west" : "/d/rjh/ym/ym_shu",
        "east" : "/d/rjh/ym/ym_jl",
        "north" : "/d/rjh/ym/ym_wusan01",
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
