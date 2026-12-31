#include "common.h"

void cinema_bars_show(void);
void cinema_bars_hide(void);
void func_0019A748(s32);
void func_00243368(s32);
void mecha_info_make(void);
void mecha_info_send_close(s32);
void player_freeze(s32);
void func_002C3A38(s32);
void func_002C3A60(s32);

void func_0032D830(s32 arg0) {
    if (arg0 == 0) {
        func_002C3A38(1);
        mecha_info_send_close(1);
        func_0019A748(0);
        cinema_bars_show();
        func_002C3A60(1);
        func_00243368(1);
        return;
    }
    player_freeze(0);
    mecha_info_make();
    func_0019A748(1);
    cinema_bars_hide();
    func_002C3A60(0);
    func_00243368(0);
}
