// 官道 (ly_path02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "官道");
    set("long", @LONG
小路︰這裡是連通洛陽城、少林寺和白馬寺的小路，由于去兩個寺廟進香的遊客很多，小路已經給踩得相當平坦了，路邊還開著些不入流的牡丹花，一看就知道是洛陽城的轄地。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_dcmen",
        "east" : "/d/rjh/sl/sl_path01",
        "northeast" : "/d/rjh/ly/ly_bmsi",
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
