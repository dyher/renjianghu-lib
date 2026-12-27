// 禪房 (em_rooma) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "禪房");
    set("long", @LONG
禪房︰這裡是一間安靜寬敞的禪房，地下整整齊齊地放著許多蒲團。幾位年輕師太和俗家女弟子正肅容入定。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_lwge",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_em_xiaonigu29" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
