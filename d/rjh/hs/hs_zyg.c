// 鎮岳宮 (hs_zyg) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鎮岳宮");
    set("long", @LONG
鎮岳宮︰這裡地勢略為平坦，上、下山的遊客多在此稍作休息再繼續前行。附近有幾間簡陋的旅社，欲登東峰觀日出者，大都于頭晚歇息于此。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "northup" : "/d/rjh/hs/hs_cll",
        "eastup" : "/d/rjh/hs/hs_cyf",
        "southup" : "/d/rjh/hs/hs_ynf",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_young2" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
