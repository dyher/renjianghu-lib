// 兵營 (ym_by) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "兵營");
    set("long", @LONG
兵營︰自古以來，玉門都有重兵把守，
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ym/ym_ndjie",
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
