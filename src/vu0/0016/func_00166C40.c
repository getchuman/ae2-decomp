#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00137AE0(s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_00138B18(s32, s128);
void func_0013B090(s32, s128);
void func_00168298(s32);
void func_001682C8(s32, s128, f32, f32, f32, f32);
s32 func_00168400(s32);
void func_00169580(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
void func_0017ECF0(void);
void func_0017F140(s32, s128, s32, s32);
void func_0017F720(void);
void func_0017F760(s128, s128, s128, s128, s128);
s128 func_001B79C0(s32);
void func_001C8260(s128, s32);
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002C3A20(s32);
extern s128 D_004F3BB0[];
extern s128 D_004F3BC0[];
extern s128 D_004F3BD0[];
extern s128 D_004F3BE0[];
extern s128 D_004F3BF0[];
extern s128 D_004F3C00[];
extern s128 D_004F3C10[];
#include "script_stack.h"
static inline s128 up_from(s128 v, f32 y) {
    s128 hi, t;

    __asm__("pextlw %0,%1,%2" : "=r"(t) : "r"(y), "r"(v));
    __asm__("pcpyud %0,%1,%1" : "=r"(hi) : "r"(v));
    __asm__("pcpyld %0,%1,%2" : "=r"(hi) : "r"(hi), "r"(t));
    return hi;
}

void func_00166C40(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s128 at;
    f32 far;

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x1D0), 1, M2C_FIELD(arg1, f32 *, 0x32C));
        func_00168298(arg1);
        M2C_FIELD(arg1, s32 *, 0xBA0) = 0;
        M2C_FIELD(arg1, s32 *, 0xBE4) = 1;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137E30(who, 0x14) != 0) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x398));
        }
        if (func_00137E30(who, 0xD0) != 0) {
            func_00272058(0x1E, 3.0f, 5.0f, 1.0f);
            func_002812C0(D_004F3BB0[0], func_00138B18(who, D_004F3BC0[0]), vec_with_y((s128) 0, 1.0f), 10.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3BC));
            func_001C8260(D_004F3BD0[0], 0);
            func_00169580(arg1);
            func_0017ECF0();
            if (M2C_FIELD(arg1, s32 *, 0xB3C) != 0) {
                M2C_FIELD(arg1, s32 *, 8)++;
            } else {
                M2C_FIELD(arg1, s32 *, 8) = 3;
            }
        }
        break;
    case 2:
        if (M2C_FIELD(arg1, s32 *, 0xB3C) != 0) {
            func_001682C8(arg1, func_00138B18(who, D_004F3BE0[0]), 8.0f, 8.0f, 0.1f, 300.0f);
            M2C_FIELD(arg1, s32 *, 0xBA0) = 1;
            M2C_FIELD(arg1, s32 *, 0xB38) = 0;
            func_001B79C0(0x1813);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3D4));
            func_0017F720();
            func_002C3A20(1);
            M2C_FIELD(arg1, s32 *, 8) = 4;
        } else {
            M2C_FIELD(arg1, s32 *, 8) = 3;
        }
        break;
    case 3:
        at = func_0017D058(func_0017C778());
        far = low_float(prot3w(at));
        if (low_float(prot3w(func_0017C778())) < far) {
            func_0017F760(at, vec_with_z((s128) 0, 1.0f), up_from((s128) 0, 1.0f), up_from((s128) 0, 1.0f), (s128) 0);
        }
        if (func_00137E30(who, 0xD4) != 0) {
            func_00137D50(who, M2C_FIELD(arg1, s128 *, 0x1F0), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x334));
            M2C_FIELD(arg1, s32 *, 8) = 8;
        }
        break;
    case 4:
        if (func_00168400(arg1) == 0) {
            func_0013B090(who, D_004F3BF0[0]);
        }
        if (func_00137E30(who, 0x64) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3C0));
        }
        if (func_00137DE8(who) == 0) {
            func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x1E0), 1, M2C_FIELD(arg1, f32 *, 0x330));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (D_003B20A0.unk44 % 30 == 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3C8));
        }
        func_0013B090(who, D_004F3C00[0]);
        if (func_00137E30(who, 0x90) != 0) {
            func_001682C8(arg1, func_00138B18(who, D_004F3C10[0]), 0.0f, M2C_FIELD(arg1, f32 *, 0x8C), M2C_FIELD(arg1, f32 *, 0x90), 0.0f);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3AC));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 6:
        if (func_00168400(arg1) == 0) {
            func_0017F140(arg0, (s128) 0, 0, 0x80000);
            M2C_FIELD(arg1, s32 *, 0xB38) = 1;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 7:
        func_002C3A20(0);
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 8:
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 0xBE4) = 0;
            func_0017CA68(arg1 + 4, 0);
        }
        break;
    }
}
