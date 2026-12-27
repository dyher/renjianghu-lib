// 體息室 (em_sleepa) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "體息室");
    set("long", @LONG
休息室︰這是廣福寺接待峨嵋女俠們的休息室，峨嵋女弟子回山之前通常在此借宿一宿，好備足體力上山。房內擺有一張長桌，靠牆設有幾張木床。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_dininga",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
