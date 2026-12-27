// 兵器庫 (xx_kfa) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "兵器庫");
    set("long", @LONG
兵器庫︰這是星宿派兵器庫，你若是星宿弟子的話，可以向管事的要些兵器，興許他會給你。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xx/xx_lwb",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil2" : 1,
        "/d/rjh/npc/xx_xx_puy05" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
