// 絲綢之路 (ym_silk) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "絲綢之路");
    set("long", @LONG
絲綢之路︰這是一條中原和西域之間的商道。東邊通向中原，西面則通往西域。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xx/xx_silk",
        "east" : "/d/rjh/ym/ym_dhjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_uwar01" : 1,
        "/d/rjh/npc/co_co_uwar02" : 1,
        "/d/rjh/npc/co_co_uwar03" : 1,
        "/d/rjh/npc/co_co_uwar04" : 1,
        "/d/rjh/npc/gb_gb_begger60" : 1,
        "/d/rjh/npc/gb_gb_begger61" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
