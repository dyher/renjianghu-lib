// 東村口 (vl_dck) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "東村口");
    set("long", @LONG
東村口︰這裡是華山腳下，雖然遠離縣城，卻沒有什麼山賊草寇在附近出沒。往東就是上山的路了。西邊是一個小村莊，村子里人家並不多，村民們過著日出而作，日落而息的寧靜生活。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/hs/hs_sj",
        "west" : "/d/rjh/vl/vl_dssl",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger63" : 1,
        "/d/rjh/npc/gb_gb_begger64" : 1,
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
