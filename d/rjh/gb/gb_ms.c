// 土地廟 (gb_ms) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "土地廟");
    set("long", @LONG
土地廟︰這是一間破破爛爛的土地廟，廟里破敗不堪，土地神像推在一旁，梁上地下也布滿了灰塵。一看就知道已經很久沒有人來清理過了。正中放著個大香案，上面零亂地扔著幾根吃剩下來的雞骨頭。也許正是因為隱蔽的原因吧，據說丐幫江南分舵就被設在此處。香案黑洞洞的，好象下邊有個大洞。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/gb/gb_zlxw",
        "enter" : "/d/rjh/gb/gb_zlx",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger4" : 1,
        "/d/rjh/npc/gb_gb_sale01" : 1,
    ]));
    set("area", "丐幫");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
