// rjh - 人在江湖世界導航與新手包
inherit F_CLEAN_UP;

int main(object me, string arg)
{
    string target_room = 0;
    if( !arg || arg == "" || arg == "start" ) {
        target_room = "hub";
    } else if( arg == "list" ) {
        write("可傳送區域代碼：bw, ca, cd, em, gb, hs, jz, kd, ly, mc, sl, vl, wd, xx, xy, ym, yz\n");
        return 1;
    } else if( sscanf(arg, "go %s", arg) == 1 || sscanf(arg, "go %s", arg) == 0 ) {
        arg = replace_string(arg, "go ", "");
        arg = replace_string(arg, " ", "");
        if( arg == "bw" || arg == "迷魂山" ) target_room = "bw/blackhouse_01";
        if( arg == "ca" || arg == "長安城" ) target_room = "ca/ca_bank";
        if( arg == "cd" || arg == "成都城" ) target_room = "cd/cd_bank";
        if( arg == "em" || arg == "峨嵋派" ) target_room = "em/em_12pa";
        if( arg == "gb" || arg == "丐幫" ) target_room = "gb/gb_em";
        if( arg == "hs" || arg == "華山派" ) target_room = "hs/hs_bcx";
        if( arg == "jz" || arg == "荊州城" ) target_room = "jz/jz_bcmen";
        if( arg == "kd" || arg == "崑崙山" ) target_room = "kd/kad_k01";
        if( arg == "ly" || arg == "洛陽城" ) target_room = "ly/ly_bcmen";
        if( arg == "mc" || arg == "明教" ) target_room = "mc/backplace_01";
        if( arg == "sl" || arg == "少林寺" ) target_room = "sl/sl_ble";
        if( arg == "vl" || arg == "村落" ) target_room = "vl/vl_cpeng";
        if( arg == "wd" || arg == "武當派" ) target_room = "wd/wd_cjg";
        if( arg == "xx" || arg == "星宿海" ) target_room = "xx/xx1_white11";
        if( arg == "xy" || arg == "襄陽城" ) target_room = "xy/xy_b_fly";
        if( arg == "ym" || arg == "敦煌城" ) target_room = "ym/ym_bdjie";
        if( arg == "yz" || arg == "揚州城" ) target_room = "yz/yz_bank";
    }
    if( !stringp(target_room) )
        return notify_fail("指令用法：rjh [list | go <區域代碼>]，例如 rjh go em\n");
    me->set_temp("rjh_teleporting", 1);
    me->move("/d/rjh/" + target_room);
    me->delete_temp("rjh_teleporting");
    return 1;
}
