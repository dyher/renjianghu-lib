// 寢室 (hs_wshi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "寢室");
    set("long", @LONG
寢室︰這裡是岳不群的寢室，岳不群在江湖上人稱「君子劍」，他雖為一大派掌門，可他的臥室卻布置的很簡單。除了一張床，幾只箱子，牆角有張化妝台，只有靠牆一張紅木書桌還顯得略有氣派。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/hs/hs_zqt",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_man8" : 1,
    ]));
    set("area", "華山派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
