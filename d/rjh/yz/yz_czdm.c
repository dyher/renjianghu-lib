// 財主大門 (yz_czdm) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "財主大門");
    set("long", @LONG
財主大門︰這裡是揚州首富崔員外家，幾個挺胸突肚的家丁在看守大門。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_czdt",
        "south" : "/d/rjh/yz/yz_xdj",
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
