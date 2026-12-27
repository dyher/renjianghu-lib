// 天王殿 (sl_twd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天王殿");
    set("long", @LONG
天王殿︰這裡是少林寺的中殿天王殿。殿內香煙燎繞，幔角叮咚。香火比前殿要旺盛的多。正前方供著個大肚子，似乎永遠都笑咪咪的彌勒佛。左右兩邊各有一間偏殿。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_dcd1",
        "north" : "/d/rjh/sl/sl_tj",
        "west" : "/d/rjh/sl/sl_xcd1",
        "south" : "/d/rjh/sl/sl_gca",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hwemin" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
