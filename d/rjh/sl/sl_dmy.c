// 達摩院 (sl_dmy) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "達摩院");
    set("long", @LONG
達摩院︰這是一座古樸的殿堂。西首的牆上掛滿了各類武功圖譜，不少白須白眉的老僧們正端坐在圖譜畫軸之前，似乎在苦苦思索。南北山牆是高及屋頂的大書架，走近細看，它們是各門各派的武功秘笈，屋正中擺著幾張矮幾和幾個蒲團，幾位老僧正在入定中。西首有個樓梯上樓。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "southdown" : "/d/rjh/sl/sl_lwcb",
        "up" : "/d/rjh/sl/sl_dmy2",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hwepin" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
