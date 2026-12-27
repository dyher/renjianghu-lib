// 兵營 (cd_by) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "兵營");
    set("long", @LONG
兵營︰一些士兵懶洋洋地站著，也不見他們操練，當官的也不管。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_bdjie",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
