// 齋廳 (sl_zt) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "齋廳");
    set("long", @LONG
齋廳︰這裡便是少林全寺寺僧用齋的地方。從東到西一排排擺滿了長長的餐桌和長凳，桌上擺了幾盆豆腐，花生，青菜以及素鴨等美味素食。北面是個廚房
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_qxc",
        "north" : "/d/rjh/sl/sl_cf",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_daopin01" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
