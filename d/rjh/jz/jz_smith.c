// 打鐵鋪 (jz_smith) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "打鐵鋪");
    set("long", @LONG
打鐵鋪︰你可以在這裡買些普通的兵器，要上好的得到外地去買。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/jz/jz_xdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_smith2" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
