#include "common.h"
#include "m2c_macros.h"

s32 func_00279B00(s32, s32);

void func_0028FEE0(s32 arg0, s32 obj) {
    s8 enabled;
    /* Matching device: keep the branch test in v1 while v0 is stored. */
    register s32 decision __asm__("$3");
    f32 x;
    f32 z;
    f32 angle;
    f32 factor;
    f32 scale;

    if (M2C_MEMBER(obj, s8 *, 8) != 0 && (M2C_MEMBER(obj, s64 *, 8) & 0xFF00000000FFLL) == 1) {
        enabled = func_00279B00(obj + 0x20, 0) == 1;
        M2C_MEMBER(obj, s8 *, 0xD) = enabled;
        decision = enabled != 0;
        if (decision) {
            factor = 0.1f;
            x = M2C_MEMBER(obj, f32 *, 0x40) * factor;
            z = M2C_MEMBER(obj, f32 *, 0x48) * factor;
            scale = 0.3f;
            angle = M2C_MEMBER(obj, f32 *, 0x74) * scale;
            M2C_MEMBER(obj, f32 *, 0x44) = -0.1f;
            M2C_MEMBER(obj, f32 *, 0x48) = z;
            M2C_MEMBER(obj, f32 *, 0x40) = x;
            M2C_MEMBER(obj, f32 *, 0x74) = angle;
        }
    }
}
