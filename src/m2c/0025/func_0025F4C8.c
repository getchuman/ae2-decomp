#include "common.h"

void timer_window_set_time(s32, f32);
s32 func_0024D5E8(s32, s32);
s32 func_00260578(s32, s32, s32);

void func_0025F4C8(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 1; i < 7; i++) {
        timer_window_set_time(arg0 + 0x1F0 + i * 0x10, func_0024D5E8(arg1, i) * 0.016666666f);
    }
    for (i = 1; i < 7; i++) {
        timer_window_set_time(arg0 + 0x190 + i * 0x10, (func_00260578(arg0, arg1, i) + 1) * 0.016666666f);
    }
}
