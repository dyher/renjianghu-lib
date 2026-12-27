// 蒼龍嶺 (hs_cll) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "蒼龍嶺");
    set("long", @LONG
蒼龍嶺︰華山五峰中最驚險的是北峰，北峰之上最陡峭的則是蒼龍嶺。此嶺高約百米，寬僅一米，而登山之路則在其山脊之上，兩側脊坡光滑挺拔，其下懸崖深邃，雲濤隱伏。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "northdown" : "/d/rjh/hs/hs_hsc",
        "southdown" : "/d/rjh/hs/hs_zyg",
        "westup" : "/d/rjh/hs/hs_ssya",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_lyoung1" : 1,
        "/d/rjh/npc/hs_hs_man5" : 1,
        "/d/rjh/npc/hs_hs_man6" : 1,
        "/d/rjh/npc/hs_hs_man3" : 1,
        "/d/rjh/npc/hs_hs_man4" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
