// 官道 (ly_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "官道");
    set("long", @LONG
官道︰這是洛陽西門外的一條大官道，往西是去長安的路，東邊是洛陽西門。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_path01",
        "east" : "/d/rjh/ly/ly_xcmen",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_daoman001" : 1,
        "/d/rjh/npc/pub_daoman002" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
