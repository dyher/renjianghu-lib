// 西廊 (em_xlang) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西廊");
    set("long", @LONG
西廊︰這裡是峨嵋華藏庵西廊。走廊往南通往禪房，東邊通往廣場。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_roomd",
        "east" : "/d/rjh/em/em_gchang",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_hounigu01" : 1,
        "/d/rjh/npc/em_hounigu02" : 1,
        "/d/rjh/npc/em_hounigu03" : 1,
        "/d/rjh/npc/em_hounigu04" : 1,
        "/d/rjh/npc/em_hounigu05" : 1,
        "/d/rjh/npc/em_hounigu06" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
