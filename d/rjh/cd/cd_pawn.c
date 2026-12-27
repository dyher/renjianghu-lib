// 當鋪 (cd_pawn) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "當鋪");
    set("long", @LONG
當鋪︰這是一間當鋪，你可以在這裡當東西，或者干脆賣斷，不過當鋪老板都比較黑，不到萬不得已最好別來這裡光顧。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_ndjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger32" : 1,
    ]));
    set("area", "成都城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
