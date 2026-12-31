#include "common.h"

s128 window_close(s32);
s32 window_exists(s32);

void func_00302458(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3E0;
    if (window_exists(temp_s0) != 0) {
        window_close(temp_s0);
    }
}
