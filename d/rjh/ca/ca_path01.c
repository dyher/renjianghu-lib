// 小路 (ca_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路");
    set("long", @LONG
小路︰你走在一條小路上，往西直走是去長安的官道，西北方向有一條小路通向山里。東面可通到洛陽城。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_path02",
        "northwest" : "/d/rjh/vl/vl_path01",
        "east" : "/d/rjh/ly/ly_path01",
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
