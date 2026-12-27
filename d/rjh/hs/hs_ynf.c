// 玉女峰 (hs_ynf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "玉女峰");
    set("long", @LONG
玉女峰︰這裡是華山的中峰，玉女峰。玉女峰地勢略為平緩，不似其他四峰般險峻，江湖上赫赫有名的華山劍派就在此處。東邊有所小小的廟宇，那就是玉女祠了。南面稀稀落落有十幾間房子，是華山派的地方，閒雜遊客最好別往那裡去。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "northdown" : "/d/rjh/hs/hs_zyg",
        "east" : "/d/rjh/hs/hs_ync",
        "south" : "/d/rjh/hs/hs_lwc",
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
