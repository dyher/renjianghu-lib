// 醉仙樓 (yz_zxlou) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "醉仙樓");
    set("long", @LONG
醉仙樓︰這裡就是方圓數百里內無人不知，無人不曉的醉仙樓了。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/yz/yz_bdj",
        "east" : "/d/rjh/yz/yz_g_path",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger11" : 1,
        "/d/rjh/npc/gb_gb_begger12" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
