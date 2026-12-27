// 東廊 (em_dlang) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "東廊");
    set("long", @LONG
東廊︰這裡是峨嵋華藏庵東廊。走廊往南通往齋堂，西邊通往廣場。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_dining",
        "west" : "/d/rjh/em/em_gchang",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_newnigu01" : 1,
        "/d/rjh/npc/em_newnigu02" : 1,
        "/d/rjh/npc/em_newnigu03" : 1,
        "/d/rjh/npc/em_newnigu04" : 1,
        "/d/rjh/npc/em_newnigu05" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
