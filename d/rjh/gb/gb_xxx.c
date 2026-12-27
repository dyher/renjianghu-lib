// 天山路下 (gb_xxx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天山路下");
    set("long", @LONG
天山路下︰這裡是天山山路下的一個密洞。裡面破破爛爛的，丟滿了各種雜物，還有丐幫弟子收集的破銅爛鐵等。從這裡通往丐幫的秘密通道。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/xx/xx_path02",
        "southeast" : "/d/rjh/gb/gb_xx",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gbelder1" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
