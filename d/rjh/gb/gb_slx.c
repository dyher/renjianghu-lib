// 台階下 (gb_slx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "台階下");
    set("long", @LONG
台階下︰這裡是嵩山少林台階的下面。裡面破破爛爛的，丟滿了各種雜物，還有丐幫弟子收集的破銅爛鐵等。從這裡通往丐幫的秘密通道。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/sl/sl_tj1",
        "south" : "/d/rjh/gb/gb_sl",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gbelder2" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
