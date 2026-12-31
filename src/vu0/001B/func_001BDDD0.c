#include "common.h"
#include "mmi.h"
#include "version.h"

s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);

void func_001BDDD0(s32 arg0, f32 fparg0, f32 fparg1) {

    if (arg0 != -1) {
        func_00224820(vec_set(fparg0 + 0.046875f, fparg1 + (24.0f / SCREEN_HEIGHT), 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), arg0 + 0x26, 0xA, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0);
    }
}
