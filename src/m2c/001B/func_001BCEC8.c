#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
void func_0026C950(s32, s128);
extern M2C_UNK D_0054A710[];

void func_001BCEC8(s128 arg0) {
    if (window_exists((s32) (void *)D_0054A710) != 0) {
        func_0026C950((s32) (void *)D_0054A710, arg0);
    }
}
