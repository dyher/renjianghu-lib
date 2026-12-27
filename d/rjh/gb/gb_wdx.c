// 小路邊 (gb_wdx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路邊");
    set("long", @LONG
小路邊︰這是武當山下小路邊上的小山洞。裡面破破爛爛的，丟滿了各種雜物，還有丐幫弟子收集的破銅爛鐵等。從這裡通往丐幫的秘密通道。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/wd/wd_path03",
        "east" : "/d/rjh/gb/gb_wd",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gbliang" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
