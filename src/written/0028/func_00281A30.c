#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_005D6AD0[];

s32 func_00281A30(s32 arg0) {
    s32 i;
    s32 p;

    for (i = 0; i < 0x20; i++) {
        p = (s32)(D_005D6AD0 + i * 36);
        if (M2C_FIELD(p, s32 *, 0) == 0) {
            f32 speed;
            s32 k;
            M2C_FIELD(p, s32 *, 0) = arg0;
            M2C_FIELD(p, s128 *, 0x60) = 0;
            M2C_FIELD(p, s128 *, 0x80) = 0;
            M2C_FIELD(p, f32 *, 4) = random_unit() * 3.1415926f;
            k = random_below(2);
            speed = random_unit() * 0.2f + 0.8f;
            M2C_FIELD(p, f32 *, 8) = (f32) (k * 2 - 1) * speed;
            M2C_FIELD(p, s32 *, 0xC) = 0;
            M2C_FIELD(p, s32 *, 0x10) = 0;
            M2C_FIELD(p, f32 *, 0x14) = 1.0f;
            M2C_FIELD(p, f32 *, 0x18) = 1.0f;
            M2C_FIELD(p, f32 *, 0x1C) = random_unit();
            return i;
        }
    }
    return -1;
}
