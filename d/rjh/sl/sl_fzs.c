// 方丈室 (sl_fzs) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "方丈室");
    set("long", @LONG
方丈室︰方丈室陳設簡潔，正中一幾，一蒲團，一矮床。北面牆上寫著大大的一個『禪』字。一位慈眉善目的灰衣老僧正端坐于蒲團上打坐。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/sl/sl_fzcs",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
