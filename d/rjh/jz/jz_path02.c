// 大道 (jz_path02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大道");
    set("long", @LONG
大道︰這是一條寬敞的大道，北邊直去可到襄陽，南面是荊州城。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_path01",
        "south" : "/d/rjh/jz/jz_bcmen",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
