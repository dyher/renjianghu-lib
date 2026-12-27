// 百尺峽 (hs_bcx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "百尺峽");
    set("long", @LONG
百尺峽︰走過千尺幢，前面又見另一要命的百尺峽，百尺峽不似千尺幢般險峻，但亦十分陡峭，岩壁兩側設有鐵索以作扶攔。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "northdown" : "/d/rjh/hs/hs_qcz",
        "eastup" : "/d/rjh/hs/hs_ljg",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_lyoung7" : 1,
        "/d/rjh/npc/hs_hs_man1" : 1,
        "/d/rjh/npc/hs_hs_man2" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
