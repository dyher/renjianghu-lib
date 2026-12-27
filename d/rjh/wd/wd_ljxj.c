// 林間小徑 (wd_ljxj) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "林間小徑");
    set("long", @LONG
林間小徑︰你走在一條小徑上，兩旁種滿了竹子，修篁森森，綠蔭滿地，除了竹葉聲和鳥鳴聲，聽不到別的動靜
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_xw",
        "south" : "/d/rjh/wd/wd_hy",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_cheangshunshi" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
