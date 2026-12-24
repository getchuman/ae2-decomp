#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"

f32 func_001A2C40(f32);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_00305970(s32, s32);
s32 func_00305C78(s32, s32);
s128 func_00338108(s32, s32);
void func_0033BE20(s32, s32);

s32 func_003059F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 o = func_001DA6F8(func_001DA650(M2C_FIELD(arg2, s128 *, 0x3D0)));
    f32 v, a;
    s32 *n;
    if (o != 0) {
    M2C_FIELD(arg2, s32 *, 0x2CC) |= 1;
    switch (M2C_FIELD(arg2, s32 *, 0x2E4)) {
    case 1:
        func_00305970(arg0, arg2);
        if (func_001DA8C8(o) & 0x20) {
            M2C_FIELD(arg2, s32 *, 0x2E4) = 3;
            break;
        }
        M2C_FIELD(arg2, s32 *, 0x2E4) = 2;
    case 2:
        func_00305C78(arg2, 1);
        if (func_001DA8C8(o) & 0x20) {
            M2C_FIELD(arg2, s32 *, 0x2E4) = 3;
            break;
        }
        M2C_FIELD(arg2, s32 *, 0x2CC) |= 4;
        v = M2C_FIELD(arg2, f32 *, 0x3C4) * func_001A2C40(M2C_FIELD(arg2, f32 *, 0x3C8));
        if (M2C_FIELD(arg2, f32 *, 0x3C0) < 0.0f) v = -v;
        M2C_FIELD(arg2, f32 *, 0xB8) = v;
        func_0033BE20(arg0, arg2);
        M2C_FIELD(arg2, f32 *, 0x3C8) += float_abs(M2C_FIELD(arg2, f32 *, 0x3C0));
        if (M2C_FIELD(arg2, f32 *, 0x3C8) > 1.5707963f) {
            M2C_FIELD(arg2, f32 *, 0x3C8) = 1.5707963f;
            M2C_FIELD(arg2, f32 *, 0x3C4) = 0.0f;
        }
        if (v == 0.0f) M2C_FIELD(arg2, s32 *, 0x2E4) = 4;
        break;
    case 3:
        func_00305C78(arg2, 1);
        M2C_FIELD(arg2, s32 *, 0x2CC) |= 4;
        n = (s32 *) (arg2 + 0x2A8);
        if (M2C_FIELD(arg2, s32 *, 0x2A4) < (*n)++) {
            *n = 0;
            M2C_FIELD(arg2, s32 *, 0x2E4) = 4;
        }
        break;
    case 4:
        func_00305C78(arg2, 1);
        M2C_FIELD(arg2, s32 *, 0x2CC) &= ~4;
        M2C_FIELD(arg2, f32 *, 0x3C4) = 0.0f;
        M2C_FIELD(arg2, s32 *, 0x2CC) &= ~1;
        if (func_001DA8C8(o) & 8) {
            v = 2.0f * low_float(prot3w(func_00338108(o, 1)));
            if (M2C_FIELD(arg2, f32 *, 0x3C0) >= 0.0f) v = -v;
            M2C_FIELD(arg2, f32 *, 0xB8) = v;
            func_0033BE20(arg0, arg2);
        } else {
            M2C_FIELD(arg2, f32 *, 0xB8) = 0.0f;
        }
        if (func_001DA8C8(o) & 0x40) {
            M2C_FIELD(arg2, s32 *, 0x2E4) = 5;
            return 1;
        }
        break;
    case 5:
        M2C_FIELD(arg2, s32 *, 0x2E4) = 0;
        M2C_FIELD(arg2, s32 *, 0x2CC) &= ~1;
        return 1;
    }
    }
    return 0;
}
