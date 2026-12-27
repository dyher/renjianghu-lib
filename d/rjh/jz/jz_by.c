// 兵營 (jz_by) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "兵營");
    set("long", @LONG
兵營︰你進入兵營中，一隊士兵操練完畢，正在休息。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/jz/jz_ndjie",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
