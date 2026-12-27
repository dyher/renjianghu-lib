// 兵器鋪 (yz_bqp) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "兵器鋪");
    set("long", @LONG
兵器店︰你現在正站在兵器屋里，經常有人到這裡光顧。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_ddj",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_smith1" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
