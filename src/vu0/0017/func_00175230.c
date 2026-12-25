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
void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138FA8(s32, s32);
s32 func_001397C8(s32, s128, f32);
void func_001398D0(s32, s128, s32, f32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_00139A40(s32, f32, f32);
s32 func_00139AC8(s32);
s32 func_0013DB00(s32, s32);
s128 func_0013E678(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EE80(s32, s128, f32);
void func_00178300(s32);
void func_00178380(s32);
void func_00178440(s32);
void func_001785C8(s32, f32, f32, f32);
void func_001788B8(s32);
void func_001793F0(s32);
void func_00179480(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_0017E9F8(s128);
s32 func_001BCD90(void);
s128 func_001DA888(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
void func_00139858(s32, f32, s128, s32);
extern s128 D_004F6430[];

void func_00175230(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 ball = arg1 + 0x5E0;
    s128 to;

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        if (M2C_FIELD(arg1, s32 *, 0x4F0) == 0) {
            switch (func_0013DB00(who, arg1 + 0xD40)) {
            case 0:
                M2C_FIELD(arg1, s32 *, 8) = 3;
                break;
            case 1:
                M2C_FIELD(arg1, s32 *, 8) = 6;
                break;
            case 2:
                M2C_FIELD(arg1, s32 *, 8) = 9;
                break;
            }
        } else {
            f32 rate = 2.0f;

            to = vec_with_y(func_001383B8(who), M2C_FIELD(arg1, f32 *, 0x5C));

            if (func_00137DE8(who) == 0) {
                func_001788B8(arg1);
            }
            func_00139858(who, rate, to, 0);
            func_00138FA8(who, 0);
            func_0013EB08(ball, to, 0.0f, 0.0f, M2C_FIELD(arg1, f32 *, 0x5C) / rate, 0, 0, 0);
            func_0017A2C0(arg1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 1:
        func_001793F0(arg1);
        func_001397C8(who, vec_add(func_001383B8(who), vec_with_z((s128) 0, 1.0f)), 8.0f);
        func_0013EE80(ball, vec_add(func_0013E678(ball), vec_with_z((s128) 0, 1.0f)), 8.0f);
        if (func_00139998(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3E0), 1);
            func_0013E9D8(ball, M2C_FIELD(arg1, s128 *, 0x420), 1, 0);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 0x540) = 0;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        func_00178300(arg1);
        func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x4D8), (s128) 0, 100.0f);
        M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x58);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        func_00178440(arg1);
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0 && (func_001BCD90() == 0 || func_001BCD90() == 3)) {
            func_00139980(who);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        M2C_FIELD(arg1, s32 *, 0x4F4) = func_0013DB00(who, arg1 + 0xDB0) + 4;
        func_00137C10(who);
        func_0017CA68(arg1 + 4, 5);
        break;
    case 6:
        to = func_001DA888(func_0017E9F8(D_004F6430[0]));
        func_00139858(who, 2.0f * M2C_FIELD(arg1, f32 *, 0x68), to, 0);
        func_00138FA8(who, 0);
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x110), -1, 0xA);
        func_00137C10(who);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 7:
        func_001785C8(arg1, M2C_FIELD(arg1, f32 *, 0x5C), M2C_FIELD(arg1, f32 *, 0x60), 1.0f);
        func_001397C8(who, func_0017C778(), 2.0f);
        if (func_00139998(who) == 0) {
            func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x180), 1, 0xA);
            M2C_FIELD(arg1, s32 *, 0x5A4) = 1;
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x488));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 8:
        func_001397C8(who, func_0017C778(), 2.0f);
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 9:
        func_00179480(arg1);
        func_00178380(arg1);
        func_0013E9D8(ball, M2C_FIELD(arg1, s128 *, 0x410), 1, 0xA);
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x3B0), 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0x5A4) = 0;
        func_00137C10(who);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 10:
        func_001397C8(who, vec_add(func_001383B8(who), vec_with_z((s128) 0, 1.0f)), 8.0f);
        func_0013EE80(ball, vec_add(func_0013E678(ball), vec_with_z((s128) 0, 1.0f)), 8.0f);
        if (func_00137E30(who, 0x1E) != 0) {
            s32 off = random_below(2) != 0 ? 0x440 : 0x444;

            func_00137AE0(who, M2C_FIELD(arg1 + off, s32 *, 0));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 11: {
        s32 n;

        func_00139A40(who, 25.999999f, -0.1f);
        if (low_float(pcpyud_a0(func_001383B8(who))) < 0.0f) {
            to = vec_with_z((s128) 0, 70.0f);
            n = 0x32;
        } else {
            to = vec_add(func_001383B8(who), vec_with_z((s128) 0, 30.0f));
            n = 0x28;
        }
        func_001398D0(who, to, 1, n);
        func_00138FA8(who, 0);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    }
    case 12:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3C0), -1);
        }
        if (func_00139AC8(who) != 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3D0), 1);
            func_0017A070(arg1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 13:
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 0x54C) = M2C_FIELD(arg1, s32 *, 0xEC);
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
