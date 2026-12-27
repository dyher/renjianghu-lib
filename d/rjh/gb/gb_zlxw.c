// 竹林小屋 (gb_zlxw) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "竹林小屋");
    set("long", @LONG
竹林小屋︰你走進了一間小屋。四周牆壁都由青竹篾編成，窗外是一望無際的竹林。屋里的桌椅、床鋪均為竹制。但一陣撲鼻而來的狗肉香味，卻顯得與這清雅的氣紛格格不入。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/gb/gb_ms",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_chigong" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
