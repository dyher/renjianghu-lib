// 敦煌大街 (ym_dhjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "敦煌大街");
    set("long", @LONG
敦煌大街︰這是一條古老的大街，現在都沒什麼人了。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ym/ym_silk",
        "east" : "/d/rjh/ym/ym_zhen",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger55" : 1,
        "/d/rjh/npc/gb_gb_begger56" : 1,
        "/d/rjh/npc/pub_gotoman07" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
