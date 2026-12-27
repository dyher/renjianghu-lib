// 山門殿 (sl_smd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山門殿");
    set("long", @LONG
山門殿︰這裡是少林寺的前殿山門殿。左右各有一間偏殿，供比丘們打坐誦經之用。南面出大門就到了寺外。
（此地屬於少林寺。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_dcd2",
        "south" : "/d/rjh/sl/sl_waigc",
        "west" : "/d/rjh/sl/sl_xcd2",
        "north" : "/d/rjh/sl/sl_tj",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_monk4" : 1,
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
