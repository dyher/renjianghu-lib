// 鼓樓三層 (sl_glc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鼓樓三層");
    set("long", @LONG
鼓樓三層︰這裡是鼓樓三層．塔身往上似乎越來越窄，樓梯也漸為擠仄。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_glb",
        "up" : "/d/rjh/sl/sl_gld",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
