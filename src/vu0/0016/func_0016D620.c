#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00137B50(s32, s32, s128, f32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
s32 func_00137DE8(s32);
f32 func_00138518(s32);
s128 func_00138B18(s32, s128);
void func_0013C3C8(s32, s128, s128, s32);
s32 func_0016A0A0(s128, s128, s128, f32, f32, f32);
void func_0016F710(s32);
void func_00171060(s32);
void func_001710F8(s32);
void func_0017CA68(s32, s32);
void func_001DAC60(s32);
extern s128 D_004F4DE0[];
extern s128 D_004F4DF0[];
extern s128 D_004F4E00[];
extern s128 D_004F4E10[];
extern s128 D_004F4E20[];
static inline s128 forward(s128 v, f32 z) {
    s128 high;
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    high = prot3w(pextlw(z, high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

void func_0016D620(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0xF0), 1, 0xA);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x100), 1);
            func_0013C3C8(who, D_004F4DE0[0], M2C_FIELD(arg1, s128 *, 0x140), 1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x110), -1);
            func_0013C3C8(who, D_004F4DF0[0], M2C_FIELD(arg1, s128 *, 0x150), -1);
            func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x540), (s128) 0, 100.0f);
            func_00171060(arg1);
            M2C_FIELD(arg1, s32 *, 0x1498) = func_0016A0A0(func_00138B18(who, D_004F4E00[0]), forward((s128) 0, 1.0f), D_004F4E10[0], 1.6f, 45.0f, 100.0f);
            M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x30);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        func_0016F710(arg1);
        if (func_00138518(who) <= M2C_FIELD(arg1, f32 *, 0x34)) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x120), 1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg1, s32 *, 8) = 5;
        }
        break;
    case 4:
        func_0016F710(arg1);
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        func_00137D80(who);
        func_0013C3C8(who, D_004F4E20[0], M2C_FIELD(arg1, s128 *, 0x160), 1);
        func_001710F8(arg1);
        func_001DAC60(M2C_FIELD(arg1, s32 *, 0x1498));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 6:
        if (func_00137DE8(who) == 0) {
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
