// 練武場 (sl_lwca) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "練武場");
    set("long", @LONG
練武場︰這裡是少林寺的練武場。由無數塊巨大的花崗岩石板鋪就。上千年的踩踏已使得這些石板如同鏡子般平整光滑。西邊角上還有兩個大沙坑，十來個僧人正在練習武藝。東西兩面各有一練武場。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_lhb",
        "south3" : "/d/rjh/sl/sl_zla",
        "south2" : "/d/rjh/sl/sl_hd",
        "south1" : "/d/rjh/sl/sl_zlb",
        "west" : "/d/rjh/sl/sl_brb",
        "north1" : "/d/rjh/sl/sl_zlc",
        "north2" : "/d/rjh/sl/sl_fzl",
        "north3" : "/d/rjh/sl/sl_zld",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_monk10" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
