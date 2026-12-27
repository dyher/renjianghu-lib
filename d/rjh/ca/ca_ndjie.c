// 長安南大街 (ca_ndjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "長安南大街");
    set("long", @LONG
南大街︰你正走在長安南大街上，北邊是一個熱鬧的廣場人聲鼎沸，東邊不時地傳來金屬撞擊聲，似乎是個鐵匠鋪。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_gc",
        "south" : "/d/rjh/ca/ca_ncmen",
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
