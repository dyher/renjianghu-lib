// 大雄寶殿 (sl_dxbd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大雄寶殿");
    set("long", @LONG
大雄寶殿︰這裡是少林寺的大雄寶殿。正中供奉著如來三寶，左右各是文殊、普賢菩薩。令人頓時生起幾分脫俗之感。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "southdown" : "/d/rjh/sl/sl_gca",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_daozheng" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
