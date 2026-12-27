// 揚州北城門 (yz_bcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州北城門");
    set("long", @LONG
揚州北城門
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/yz/yz_bdj",
        "north" : "/d/rjh/sl/sl_path16",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war21" : 1,
        "/d/rjh/npc/co_co_war22" : 1,
        "/d/rjh/npc/co_co_war23" : 1,
        "/d/rjh/npc/co_co_war24" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
