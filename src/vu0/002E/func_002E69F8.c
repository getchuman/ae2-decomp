#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s32 D_00535A80;
f32 func_001A2C40(f32);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
void func_002E6928(s32, s32);
void func_002E8D28(s32, s32);
void func_002E8F10(s32, s32);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
typedef union { s32 w; f32 f; s128 v; } AnyF;

s32 func_0031EE88(void);
s32 func_002E69F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 near, turn, x;

    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0 || func_0031EE88() != 0) {
        func_002EA278(arg0, arg3);
        return 0;
    }
    switch (M2C_FIELD(arg3, s32 *, 0x34)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) |= 0x100000;
        func_002E6928(arg0, arg3);
        M2C_FIELD(arg0, s32 *, 0x34) |= 0x10000;
        M2C_FIELD(arg3, s32 *, 0x44) = 1;
        func_002EA358(arg1);
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
    case 1:
        func_002E6928(arg0, arg3);
        M2C_FIELD(arg0, s32 *, 0x34) |= 0x10000;
        if (M2C_FIELD(arg0, s32 *, 0x34) & 0x4000) {
            M2C_FIELD(arg3, s32 *, 0x34) = 2;
            break;
        }
        near = func_0031B928(-2, M2C_FIELD(arg0, s32 *, 0x44));
        turn = func_0031B9D8(-2, M2C_FIELD(arg0, s32 *, 0x44));
        func_002EA360(arg0, arg1);
        if (near < 2.9999998f) {
            func_002E8F10(arg0, arg1);
            func_002EA3B0(arg1);
            M2C_FIELD(arg0, s32 *, 0x34) &= 0xFFFEFFFF;
            break;
        }
        x = -func_001A2C40(turn - 1.5707963f);
        M2C_FIELD(arg1, s128 *, 0x60) = vec_set(x, 0.0f, func_001A2C40(turn), 1.0f);
        if (M2C_FIELD(arg0, AnyF *, 0x34).w & 2) {
            break;
        }
        func_002E8D28(arg0, arg1);
        func_002EA3B0(arg1);
        return 0;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x34) &= 0xFFFEFFFF;
        func_002EA278(arg0, arg3);
        break;
    }
    return 0;
}
