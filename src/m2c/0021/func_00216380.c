#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void point_kill(s32);
s32 window_exists(s32);

void func_00216380(s32 arg0) {
    s32 temp_s0;

    if ((M2C_FIELD(arg0, s32 *, 8) == 0x64) && (M2C_FIELD(arg0, s32 *, 0xC) >= FRAMES(0x3D))) {
        temp_s0 = arg0 + 0x2A0;
        M2C_FIELD(arg0, s32 *, 0x260) = 1;
        if (window_exists(temp_s0) != 0) {
            point_kill(temp_s0);
        }
    }
}
