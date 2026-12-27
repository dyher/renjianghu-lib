// 郊外小路 (jz_path07) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "郊外小路");
    set("long", @LONG
城郊小路︰這裡是東門外的一片空地。西面是東門。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/jz/jz_path06",
        "west" : "/d/rjh/jz/jz_dcmen",
        "south" : "/d/rjh/jz/jz_path08",
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
