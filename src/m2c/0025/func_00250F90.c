#include "common.h"

s32 window_exists(s32);
void window_kill(s32);
void timer_window_kill(s32);

void func_00250F90(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3AD40;
    if (window_exists(temp_s0) != 0) {
        timer_window_kill(temp_s0);
    }
    window_kill(arg0 + 0x3AD50);
}
