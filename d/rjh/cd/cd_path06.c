// 東門外 (cd_path06) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "東門外");
    set("long", @LONG
東門外︰這裡是成都東郊。南面似乎有條山路。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_dcmen",
        "south" : "/d/rjh/cd/cd_path12",
        "northeast" : "/d/rjh/cd/cd_path05",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger29" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
