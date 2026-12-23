#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138470(s32, s128);
f32 func_00138500(s32, s128);
void func_00138FA8(s32, s32);
void func_001395D8(s32, s128, f32);
void func_00139768(s32);
void func_001398A8(s32, s128, s32, f32);
void func_00139980(s32);
s32 func_00139998(s32);
s128 func_001399B0(s32);
s32 func_0013A7F0(s32, s128, f32);
s32 func_0013D1E0(s32);
s32 func_0013E230(s32);
void func_0014D628(s32, s32, s32);
s32 func_0014DE58(s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_0017E918(s128, s128);
s128 func_001B79C0(s32);

void func_0014C990(s32 arg0) {
    s32 pick_;
    f32 var_f12;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_v0_3;
    s128 var_v0;
    s32 temp_s2;
    s32 temp_v1_2;
    u32 temp_v1;
    void *temp_v0;

    temp_s2 = M2C_FIELD(arg0, s32 *, 0);
    if (func_0013D1E0(temp_s2) != 0) {
        func_0017CA68(arg0 + 4, 5);
        return;
    }
    temp_v1 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00139768(temp_s2);
        func_00137CD0(temp_s2, M2C_FIELD(arg0, s128 *, 0x240), 1);
        func_00137DC8(temp_s2, 0x14);
        M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
        break;
    case 1:
        func_00139768(temp_s2);
        if (func_00137DF0(temp_s2) != 0) {
            func_00137DC8(temp_s2, 0x1E);
            M2C_FIELD(arg0, s32 *, 0xC) = 0x32;
            M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
            if (random_below(2) != 0) {
                pick_ = 0x3CC;
            } else {
                pick_ = 0x40C;
            }
            func_00137AE0(temp_s2, (s128) M2C_FIELD((arg0 + pick_), s32 *, 0));
        }
        break;
    case 2:
        if (func_00137DF0(temp_s2) != 0) {
            func_0014D628(arg0, 3, 0);
            func_001B79C0(M2C_FIELD(arg0, s32 *, 0x438));
        }
        if (M2C_FIELD(arg0, s32 *, 0xC)-- <= 0) {
            M2C_FIELD(arg0, u32 *, 8)++;
        }
        break;
    case 3:
        if (func_00137E30(temp_s2, 0x64) != 0) {
            func_00137AE0(temp_s2, (s128) M2C_FIELD(arg0, s32 *, 0x3A8));
        }
        if (func_00137DE8(temp_s2) == 0) {
            if (func_0014DE58(func_0017C778()) != 0) {
                if (func_0013E230(arg0 + 0x47C) != 0) {
                    func_00137CD0(temp_s2, M2C_FIELD(arg0, s128 *, 0x250), -1);
                    M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
                    break;
                }
                M2C_FIELD(arg0, u32 *, 8) = 9U;
            } else {
                M2C_FIELD(arg0, u32 *, 8) = 7U;
            }
        }
        break;
    case 4:
        temp_s0 = vec_with_y(func_0017C778(), 110.0f);
        if (func_0017E918(temp_s0, vec_with_y(func_001383B8(temp_s2), 110.0f)) == 0) {
            func_001398A8(temp_s2, func_0017C778(), 1, M2C_FIELD(arg0, f32 *, 0x60));
            func_00138FA8(temp_s2, 0);
            M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
            break;
        }
        if (!(low_float(func_0017C778()) >= 0.0f)) {
            var_v0 = func_0017C778();
            var_f12 = -2.0f;
            func_001395D8(temp_s2, var_v0, var_f12);
        } else {
            temp_s0 = func_0017C778();
            var_f12 = 2.0f;
            func_001395D8(temp_s2, temp_s0, var_f12);
        }
        break;
    case 5:
        if (func_00138500(temp_s2, func_001399B0(temp_s2)) <= 10.0f) {
            func_00139980(temp_s2);
            func_00137CD0(temp_s2, M2C_FIELD(arg0, s128 *, 0x260), 1);
            M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
            break;
        }
        break;
    case 6:
        if (func_0014DE58(func_0017C778()) == 0) {
            func_00137D80(temp_s2);
            M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
            break;
        }
        if (func_00137E30(temp_s2, 0x28) != 0) {
            func_00137AE0(temp_s2, (s128) M2C_FIELD(arg0, s32 *, 0x3A0));
        }
        if (func_00137E30(temp_s2, 0x64) != 0) {
            func_00137AE0(temp_s2, (s128) M2C_FIELD(arg0, s32 *, 0x40C));
        }
        if (func_00137E30(temp_s2, 0x6C) != 0) {
            func_0013A7F0(temp_s2, func_001383B8(temp_s2), 11.9999991f);
            M2C_FIELD(arg0, u32 *, 8) = 9U;
        }
        break;
    case 7:
        if (func_00137E30(temp_s2, 0xA0) != 0) {
            func_00137AE0(temp_s2, (s128) M2C_FIELD(arg0, s32 *, 0x414));
        }
        if (func_00137DE8(temp_s2) == 0) {
            temp_s0_2 = M2C_FIELD(arg0, s128 *, 0x5C0);
            func_00137CF8(temp_s2, M2C_FIELD(arg0, s128 *, 0x270), 3, 0xA);
            func_001398A8(temp_s2, temp_s0_2, 0, M2C_FIELD(arg0, f32 *, 0x60));
            func_00138470(temp_s2, vec_with_z((s128) 0, 1.0f));
            M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
            break;
        }
        break;
    case 8:
        if ((func_00139998(temp_s2) == 0) && (func_00137DE8(temp_s2) == 0)) {
            M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 8) + 1;
            break;
        }
        break;
    case 9:
        func_0017CA68(arg0 + 4, 3);
        break;
    }
}
