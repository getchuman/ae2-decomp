#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
void func_0033B4D0(s32, s32);
void func_0033B4E8(s32, s32);
void func_0033B528(s32, s32);
s32 func_0033B780(s32);
extern s32 D_004DE6F0[];

void func_0033B558(s32 arg0, s32 arg1) {
    s32 p, t;

    if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270))) {
        return;
    }
    p = func_0033B780(func_001DA650(M2C_FIELD(arg1, s128 *, 0x270)));
    if (p == 0) {
        return;
    }
    t = func_001DA8C8(p);
    if (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x20000000) {
        t = ~t;
    }
    if (t & D_004DE6F0[M2C_FIELD(arg1, s32 *, 0x2A0)]) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2B4) & 2)) {
            if (M2C_FIELD(arg1, s32 *, 0x2B4) & 1) {
                func_0033B4E8(arg0, arg1);
            }
            func_0033B4D0(arg0, arg1);
        }
        M2C_FIELD(arg1, s32 *, 0x2B4) |= 7;
        M2C_FIELD(arg1, s32 *, 0x2C4) &= ~0x2000;
    } else {
        if (M2C_FIELD(arg1, s32 *, 0x2B4) & 4) {
            func_0033B528(arg0, arg1);
            M2C_FIELD(arg1, s32 *, 0x2B4) &= ~6;
        }
        M2C_FIELD(arg1, s32 *, 0x2C4) |= 0x2000;
    }
}
