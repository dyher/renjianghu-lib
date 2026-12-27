// 方丈樓 (sl_fzl) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "方丈樓");
    set("long", @LONG
方丈樓︰這裡的地上整整齊齊的排放著數十個黃布蒲團，北首有一個紅木講壇，講壇上放著個竹制的木魚。東西邊各放著一對美輪美奐的大花瓶，上插檀香數枝，香煙繚繞，氤氳芬芳，室內一片祥和之氣。看來這裡是方丈對僧眾講經說法的地方。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_zld",
        "south" : "/d/rjh/sl/sl_lwca",
        "west" : "/d/rjh/sl/sl_zlc",
        "north" : "/d/rjh/sl/sl_lwcb",
        "up" : "/d/rjh/sl/sl_fzcs",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
