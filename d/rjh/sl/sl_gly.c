// 鼓樓小院 (sl_gly) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鼓樓小院");
    set("long", @LONG
鼓樓小院︰這是一座磚木結構的寶塔，塔高七層，塔底入口處開了一扇拱形的小木門，門扇兩側用彩漆涂繪，畫的是釋祖在靈山對諸天眾佛講經時的情形。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_gca",
        "enter" : "/d/rjh/sl/sl_gla",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hwnew02" : 1,
        "/d/rjh/npc/sl_hwnew03" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
