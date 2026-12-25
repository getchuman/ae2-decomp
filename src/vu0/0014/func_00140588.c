#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137AE0(s32, s32);
void func_00137938(s32);
s32 func_00137E30(s32, s32);
s128 func_001B79C0(s32);
s32 func_00137E88(s32, s128);
s32 func_00137DE8(s32);
void func_00137998(s32);
extern s128 D_003B21E4;
extern s32 D_003B21D0[];

static inline s32 pick(s32 o) {
    s32 at = random_below(2) != 0 ? 0x304 : random_below(2) != 0 ? 0x30C : 0x308;
    return *(s32 *) (o + at);
}

void func_00140588(s32 arg0, s32 arg1) {
    s32 o = M2C_FIELD(arg1, s32 *, 0);
    s32 k;
    if (func_0013D1E0(o) != 0) {
        func_0017CA68(arg1 + 4, 8);
        return;
    }
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        k = *(s32 *) &D_003B21E4;
        func_00137CD0(o, ((s128 *) (arg1 + 0x70))[k], 1);
        if (k == 0x1B) func_00137AE0(o, M2C_FIELD(arg1, s32 *, 0x2FC));
        else func_00137AE0(o, pick(arg1));
        M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x24);
        func_00137938(o);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137E30(o, 0x16) != 0) func_001B79C0(M2C_FIELD(arg1, s32 *, 0x384));
        if (func_00137E88(o, M2C_FIELD(arg1, s128 *, 0x1B0)) != 0 && func_00137E30(o, 0x28) != 0) func_00137AE0(o, M2C_FIELD(arg1, s32 *, 0x2FC));
        if (func_00137DE8(o) == 0) {
            k = D_003B21D0[random_below(6)];
            func_00137CD0(o, ((s128 *) (arg1 + 0x70))[k], 1);
            if (k == 0x1B) func_00137AE0(o, M2C_FIELD(arg1, s32 *, 0x2FC));
            else func_00137AE0(o, pick(arg1));
        }
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) M2C_FIELD(arg1, s32 *, 8)++;
        if (M2C_FIELD(arg1, s32 *, 0x428) != 0) M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2:
        if (func_00137DE8(o) == 0) {
            func_00137998(o);
            M2C_FIELD(arg1, s32 *, 0x3A0) = 0;
            func_0017CA68(arg1 + 4, 6);
        }
        break;
    }
}
