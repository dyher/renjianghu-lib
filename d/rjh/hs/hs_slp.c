// 莎蘿坪 (hs_slp) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "莎蘿坪");
    set("long", @LONG
莎蘿坪︰沿著玉泉，踏過累累石澗，由山徑迤邐而上，就來到了莎蘿坪。從這裡山路開始陡峭，南面一條迂回盤旋的山道，稱作「十八盤」，通往山上。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/hs/hs_sj",
        "southup" : "/d/rjh/hs/hs_qkp",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_young7" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
