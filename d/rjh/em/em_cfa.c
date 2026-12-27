// 禪房 (em_cfa) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "禪房");
    set("long", @LONG
禪房︰這裡是一間安靜寬敞的禪房，乃是峨嵋弟子打坐修行之所。地下整整齊齊地放著許多蒲團。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/em/em_dxd",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
