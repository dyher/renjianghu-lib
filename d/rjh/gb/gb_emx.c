// 山路下 (gb_emx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路下");
    set("long", @LONG
山路下︰這是峨嵋山上的丐幫秘密通道。裡面破破爛爛的，丟滿了各種雜物，還有丐幫弟子收集的破銅爛鐵等。從這裡通往丐幫的秘密通道。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/em/em_slub",
        "northeast" : "/d/rjh/gb/gb_em",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gbelder4" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
