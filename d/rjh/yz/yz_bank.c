// 揚州錢莊 (yz_bank) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州錢莊");
    set("long", @LONG
錢莊︰你似乎可以把身上的錢存在這裡。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/yz/yz_bdj",
    ]));
    set("area", "揚州城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
