#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00281290(s128, s128);
s32 func_00281290(s128, s128);
void func_00137938(s32);
void func_00137998(s32);
void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E88(s32, s128);
f32 func_00138518(s32);
s128 func_00138B18(s32, s128);
s32 func_00138ED0(s32);
void func_00139768(s32);
s32 func_0013D1E0(s32);
void func_0013D440(s32, s128, s128, s128, f32);
void func_0013D548(s32, s128);
s32 func_0013DB00(s32, s32);
void func_001610C0(s32, f32, f32, f32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_00139548(s32, f32);
extern s128 D_004F24A0[];
extern s128 D_004F24B0[];
extern s128 D_004F24C0[];
extern s128 D_004F24D0[];
extern s128 D_004F24E0[];
extern s128 D_004F24F0[];
static inline s32 start(s32 *state, s32 n) {
    return state[n + 500];
}

void func_0015CE58(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 off;

    if (func_0013D1E0(who) != 0 && M2C_FIELD(arg1, s32 *, 8) == 5) {
        func_0017CA68(arg1 + 4, 9);
        return;
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
        M2C_FIELD(arg1, s32 *, 0x7F0) = 0;
        M2C_FIELD(arg1, s32 *, 0xC) = start((s32 *) (arg1 + 8), (func_00138ED0(who) - 1) / 20);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        M2C_FIELD(arg1, s32 *, 0x7EC) = M2C_FIELD(arg1, s32 *, 0x118);
        func_00139768(who);
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x540), 1, 5);
        func_00139548(who, 3.0f);
        func_00281290(D_004F24A0[0], func_00138B18(who, D_004F24B0[0]));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6C0));
        off = random_below(2) != 0 ? 0x604 : random_below(2) != 0 ? 0x60C : 0x610;
        func_00137AE0(who, M2C_FIELD(arg1 + off, s32 *, 0));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2:
        M2C_FIELD(arg1, s32 *, 0x7EC)--;
        if (func_0013D1E0(who) != 0) {
            if (M2C_FIELD(arg1, s32 *, 0x7EC) > 0) {
                if (++M2C_FIELD(arg1, s32 *, 0x7F0) < M2C_FIELD(arg1, s32 *, 0x11C)) {
                    M2C_FIELD(arg1, s32 *, 8) = 1;
                } else {
                    M2C_FIELD(arg1, s32 *, 8)++;
                    return;
                }
            } else {
                M2C_FIELD(arg1, s32 *, 8) = 1;
            }
        }
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x530), -1);
        }
        func_00139768(who);
        if (func_00137E88(who, M2C_FIELD(arg1, s128 *, 0x530)) != 0 && M2C_FIELD(arg1, f32 *, 0x100) <= func_00138518(who)) {
            M2C_FIELD(arg1, s32 *, 8) = 7;
        }
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg1, s32 *, 8) = 6;
        }
        break;
    case 3:
        func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x550), 1);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6A8));
        M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0x124) / M2C_FIELD(arg1, f32 *, 0x120);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        if (--M2C_FIELD(arg1, s32 *, 0xC) > 0) {
            func_00139548(who, M2C_FIELD(arg1, f32 *, 0x120));
        } else {
            func_0013D440(who, D_004F24C0[0], D_004F24D0[0], D_004F24E0[0], 2.0f);
            func_00137938(who);
            func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x68C), (s128) 0, 100.0f);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137DE8(who) == 0) {
            func_00137C10(who);
            func_0013D548(who, D_004F24F0[0]);
            func_00137998(who);
            func_0017CA68(arg1 + 4, 6);
        }
        break;
    case 6:
        M2C_FIELD(arg1, s32 *, 0x708) = func_0013DB00(who, arg1 + 0x910) + 6;
        func_0017CA68(arg1 + 4, 8);
        break;
    case 7:
        func_0017CA68(arg1 + 4, 1);
        break;
    }
}
