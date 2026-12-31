#include "common.h"

s32 window_exists(s32);
void func_0026CA90(s32, f32);

void func_002513E8(s32 arg0, f32 fparg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3AD40;
    if (window_exists(temp_s0) != 0) {
        func_0026CA90(temp_s0, fparg0);
    }
}
