// 鐘樓三層 (sl_zlcc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鐘樓三層");
    set("long", @LONG
鐘樓三層︰這裡是鐘樓三層．塔身往上似乎越來越窄，樓梯也漸為擠仄。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_zlbb",
        "up" : "/d/rjh/sl/sl_zldd",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
