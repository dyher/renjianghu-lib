// 勤修場 (sl_qxc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "勤修場");
    set("long", @LONG
勤修場︰這是戒律院前的勤修場。北面的大殿就是戒律院，四位僧兵持刀守在兩側。西邊通向齋廳。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/sl/sl_gca",
        "northup" : "/d/rjh/sl/sl_jly",
        "north" : "/d/rjh/sl/sl_jjc",
        "west" : "/d/rjh/sl/sl_zt",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_monk6" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
