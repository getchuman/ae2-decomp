#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_0019D840(s128);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002AE690(s32, s32);
void func_002B3D88(s32, s32);
void func_002C3A20(s32);
extern s128 D_0051F210;

void func_002A4AA8(s32 arg0) {
    func_002AE690(arg0, 0);
    func_0029BDD8(arg0, 0xE, 1, 0, 1.2f);
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x944) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    func_002B3D88(arg0, 2);
    M2C_MEMBER(&D_003B20A0, s32 *, 0x64) &= ~0x20;
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) == 1) {
        if (func_0019D840(D_0051F210) == 0) {
            func_002C3A20(0);
        }
    } else {
        func_002C3A20(0);
    }
}
