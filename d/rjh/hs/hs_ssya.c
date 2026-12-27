// 舍身崖 (hs_ssya) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "舍身崖");
    set("long", @LONG
舍身崖︰這是一段極窄極險的山崖，四周雲霧飛繞，下面淵深無底。如不小心 ，一失足掉下去，只怕連骨頭都找不到。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "eastdown" : "/d/rjh/hs/hs_cll",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_man7" : 1,
        "/d/rjh/npc/hs_qingyang" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
