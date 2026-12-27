// 鼓樓七層 (sl_glg) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鼓樓七層");
    set("long", @LONG
鼓樓七層︰這裡就是鼓樓之頂。 直入眼簾的便是一只大鼓。盡管山風吹人欲倒，誰都禁不住想擊一下鼓(drum)試試。往外看，有個很大的漢白玉窗台(out)，上面足可站一個人。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_glf",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
