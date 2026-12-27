// 錢莊 (ca_bank) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "錢莊");
    set("long", @LONG
錢莊︰這是一家老字號的錢莊，已有幾百年的歷史，在全國各地都有分店。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ca/ca_ddjie",
    ]));
    set("area", "長安城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
