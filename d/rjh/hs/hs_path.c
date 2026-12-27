// 小路 (hs_path) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路");
    set("long", @LONG
小路︰這裡是華山的一條小山路，地勢較為平緩，不似其他地方那麼險峻。你走在這裡，四周靜悄悄的，你就象走進了一個世外桃源。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/hs/hs_xzhu",
        "southeast" : "/d/rjh/hs/hs_lwc",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_young6" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
