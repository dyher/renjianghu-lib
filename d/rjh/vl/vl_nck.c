// 南村口 (vl_nck) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "南村口");
    set("long", @LONG
南村口︰這裡是華山腳下，雖然遠離縣城，卻沒有什麼山賊草寇在附近出沒。西面是一個小村莊，看來村子里人家不多，村民們過著日出而作，日落而息的寧靜生活。穿過這個小村子，就是上華山的山路了。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/vl/vl_nssl",
        "south" : "/d/rjh/vl/vl_path01",
        "west" : "/d/rjh/vl/vl_new",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger65" : 1,
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
