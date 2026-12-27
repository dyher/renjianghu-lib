// 成都東門 (cd_dcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "成都東門");
    set("long", @LONG
東城門︰這裡是東城門，由于成都素來平靜，所以守城士兵看守得不是很緊。從這裡出了城門就是郊外了。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_path06",
        "west" : "/d/rjh/cd/cd_ddjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war67" : 1,
        "/d/rjh/npc/co_co_war68" : 1,
        "/d/rjh/npc/co_co_war69" : 1,
        "/d/rjh/npc/co_co_war70" : 1,
        "/d/rjh/npc/co_co_war71" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
