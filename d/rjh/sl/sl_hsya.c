// 和尚院 (sl_hsya) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "和尚院");
    set("long", @LONG
和尚院︰這裡幾間房是僧眾們飲食起居的地方。靠牆一溜擺著幾張木床，床上鋪的是篾席。床頭疊著床薄被，冬天想必很冷，僧侶們全靠扎實的內功根基御寒。地上整齊的放著幾個蒲團和木魚。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_lwcb",
        "south" : "/d/rjh/sl/sl_zlc",
        "west" : "/d/rjh/sl/sl_zlda",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
