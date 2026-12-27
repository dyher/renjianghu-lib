// 洛陽東街 (ly_ddjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽東街");
    set("long", @LONG
洛陽東街︰由于連年的戰亂，整條東街的不少鋪子已經荒廢掉了只剩下南面的一家賣牡丹花的店鋪。西面就是洛陽城中心，東面則是洛陽城的東門。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_center",
        "east" : "/d/rjh/ly/ly_dcmen",
        "south" : "/d/rjh/ly/ly_flower",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotofam10" : 1,
        "/d/rjh/npc/pub_ly_xy01" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
