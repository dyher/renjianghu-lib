// 茶室 (sl_fzcs) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "茶室");
    set("long", @LONG
茶室︰這裡是方丈待客的地方，靠牆左右兩側擺著一溜太師椅。北面牆上掛了一付對聯。牆角一幾，放著幾個茶壺。有個茶壺壺身上題了“碧螺春”三個篆字，壺嘴熱氣騰騰，似乎是剛沏的新茶。往北是方丈室。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/sl/sl_fzs",
        "down" : "/d/rjh/sl/sl_fzl",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
