// 練武場 (sl_lwcb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "練武場");
    set("long", @LONG
練武場︰這裡是少林寺的練武場。由無數塊巨大的花崗岩石板鋪就。上千年的踩踏已使得這些石板如同鏡子般平整光滑。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_hsyb",
        "south" : "/d/rjh/sl/sl_fzl",
        "west" : "/d/rjh/sl/sl_hsya",
        "north" : "/d/rjh/sl/sl_gcb",
        "northup" : "/d/rjh/sl/sl_dmy",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_daoyi" : 1,
        "/d/rjh/npc/sl_monk11" : 1,
        "/d/rjh/npc/sl_monk12" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
