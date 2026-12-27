// 禪房 (em_roomc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "禪房");
    set("long", @LONG
禪房︰這裡是一間安靜寬敞的禪房，乃是千佛庵中弟子打坐修行之所。地下整整齊齊放著許多蒲團。幾位年輕師太和俗家女弟子正肅容入定。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_qfdd",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
