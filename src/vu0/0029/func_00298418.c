#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_005DF470[];
s128 func_001B79C0(s32);
s32 func_002C3218(void);
s32 func_002C3258(s32);
void func_00296E78(s32, s32, s32, f32);

s32 func_00298418(s32 arg0) {
    s32 p = func_002C3258(0);
    s32 s = (s32) D_005DF470;
    f32 d;

    if (M2C_FIELD(s, s8 *, 0x58) != 0) {
        return 0;
    }
    if (D_003B20A0.unk64 != 0 || D_003B20A0.unk78 == 0x1E) {
        return 0;
    }
    if (func_002C3218() == 0x2D) {
        return 0;
    }
    if (M2C_FIELD(p, s32 *, 0xA68) < 0x78) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (M2C_FIELD(s, s32 *, 0x54) != 0) {
        return 1;
    }
    if (M2C_FIELD(s, s32 *, 0x3A8) > 0 && (M2C_FIELD(s, s32 *, 0x3A4) == arg0 || M2C_FIELD(s, s32 *, 0x3A8) > 30)) {
        M2C_FIELD(s, s32 *, 0x3A8) = 90;
        return 1;
    }
    M2C_FIELD(s, s32 *, 0x3A4) = arg0;
    M2C_FIELD(s, s32 *, 0x3A8) = 90;
    M2C_FIELD(s, s128 *, 0x400) = vec_unit_w();
    M2C_FIELD(s, s128 *, 0x410) = vec_with_length(vec_sub(vec_add(M2C_FIELD(arg0, s128 *, 0x10), vec_only_y(10.0f)), M2C_FIELD(s, s128 *, 0x60)), 0.69999993f);
    M2C_FIELD(s, s32 *, 0x420) = 90;
    func_001B79C0(0x18A3);
    d = float_clamp(vec_x(vec_length(vec_sub(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(s, s128 *, 0x60)))), 10.0f, 100.0f);
    func_00296E78(s, 0xB, 1, 1.0f - d * 0.01f + 1.7f);
    return 0;
}
