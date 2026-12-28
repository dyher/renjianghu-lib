// marker.c
// 標記 adapter 開關：marker on/off/status。
// 背景：master connect 本應依 port 綁 present_mode（8888=marker），
// 但現行 LithosNet driver connect(port) 一律傳 0（2026-12-28 實測
// websocket 與 telnet 皆 0，query_ip_port 為對端臨時埠、
// terminal_type 未實作），lib 端無法在連線時分辨 WS/telnet。
// 故 www 登入進世界後送 "marker on" 顯式開啟；driver 修好 port 後
// 自動綁定，本指令仍可手動覆寫（telnet 玩家也可自行開/關）。

inherit F_CLEAN_UP;

int main(object me, string arg)
{
    if( arg == "on" ) {
        me->set_temp("present_mode", "marker");
        write("標記表現已開啟。\n");
        MARKER_D->emit_snapshot(me);
        return 1;
    }
    if( arg == "off" ) {
        me->set_temp("present_mode", "text");
        write("標記表現已關閉，回到純文字。\n");
        return 1;
    }
    write("目前表現模式：" + (me->query_temp("present_mode") || "text")
        + "（marker on/off 切換）\n");
    return 1;
}

int help(object me)
{
    write(@HELP
指令格式 : marker on|off|status

開啟/關閉原版標記協定表現層（$編號$ 結構化幀，供圖形客戶端分派面板）。
一般文字不受影響，telnet 玩家預設關閉。
HELP
    );
    return 1;
}
