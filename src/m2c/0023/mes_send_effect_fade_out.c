#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00235C98(s32);
void func_00238310(s32);
s32 window_exists();
s32 WinGetLocalMem(s32);
s32 win_post(s32, s128, s128);
extern s128 D_005192C0[];

void mes_send_effect_fade_out(Handle handle, s32 arg1, s128 arg2) {
    s32 temp_s0;

    if (window_exists((s32) &handle) == 1) {
        temp_s0 = WinGetLocalMem((s32) &handle);
        func_00238310((s32) &handle);
        M2C_FIELD(temp_s0, s32 *, 0x118) = arg1;
        M2C_FIELD(temp_s0, s128 *, 0x120) = arg2;
        func_00235C98(temp_s0);
#ifndef VERSION_SCPS_15025
        win_post((s32) &handle, D_005192C0[0], arg2);
#endif
    }
}
