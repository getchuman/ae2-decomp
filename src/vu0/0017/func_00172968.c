#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0013E678(s32);
void func_0013E848(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
void func_0013EB08(s32, s128, s32, s32, s32, f32, f32, f32);
s32 func_0013EBB8(s32);
s128 func_0013EFE0(s32, s128);
void func_00170FC0(s32, s32);
void func_00173400(s32);
s128 func_0017C378(s128, s128);
f32 func_0017C480(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_0017E918(s128, s128);
s128 func_0017F620(s128, f32);
void func_0017F720(void);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002C3A20(s32);
s32 func_002C3C50(void);
extern s128 D_004F5AF0;
extern s128 D_004F5B00;
extern s128 D_004F5B10;
extern s128 D_004F5B20;

void func_00172968(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x734);
    switch (temp_v1) {
    case 0:
        func_00173400(arg1);
        temp_s0 = func_0013E678(arg1);
        func_0013E848(arg1, func_0017C378(temp_s0, func_0017C778()));
        temp_v0 = func_0017F620(func_0013E678(arg1), M2C_FIELD(arg1, f32 *, 0x768));
        M2C_FIELD(arg1, s128 *, 0x11C0) = temp_v0;
        if (low_float(prot3w(temp_v0)) <= 10.0f) {
            M2C_FIELD(arg1, s128 *, 0x11C0) = vec_with_y(temp_v0, 10.0f);
        }
        func_0013EB08(arg1, M2C_FIELD(arg1, s128 *, 0x11C0), 0, 0, 0, M2C_FIELD(arg1, f32 *, 0x76C), M2C_FIELD(arg1, f32 *, 0x770), 0.0f);
        func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x870), 1, 0);
        func_00170FC0(M2C_FIELD(arg1, s32 *, 0xA20), 0x12);
        M2C_FIELD(arg1, s32 *, 0x734) = (s32) (M2C_FIELD(arg1, s32 *, 0x734) + 1);
        return;
    case 1:
        if (func_0013EBB8(arg1) == 0) {
            M2C_FIELD(arg1, s32 *, 0x734) = 3;
        } else {
            temp_v0_2 = func_0013EFE0(arg1, D_004F5AF0);
            if (func_0017E918(temp_v0_2, vec_add(temp_v0_2, pcpyld_0b(pextlw_a0(-10.0f)))) != 0) {
                func_0013EB08(arg1, M2C_FIELD(arg1, s128 *, 0x11C0), 0, 1, 0, M2C_FIELD(arg1, f32 *, 0x76C), M2C_FIELD(arg1, f32 *, 0x770), 0.0f);
            }
            if ((func_0017C480(temp_v0_2, func_0017C778()) <= M2C_FIELD(arg1, f32 *, 0x774)) && (func_002C3C50() > 0)) {
                func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x880), 1, 0);
                M2C_FIELD(arg1, s32 *, 0x11A4) = 1;
                M2C_FIELD(arg1, s128 *, 0x11B0) = (s128) D_004F5B00;
                func_002C3A20(1);
                func_001B79C0(0x1813);
                func_001B79C0(M2C_FIELD(arg1, s32 *, 0x9CC));
                func_0017F720();
                func_002812C0(D_004F5B10, temp_v0_2, (s128) 0, 3.0f);
                func_002812C0(D_004F5B20, temp_v0_2, (s128) 0, 3.0f);
                M2C_FIELD(M2C_FIELD(arg1, s32 *, 0xA20), s32 *, 0x14B4) = 0;
                M2C_FIELD(arg1, s32 *, 0x734) = (s32) (M2C_FIELD(arg1, s32 *, 0x734) + 1);
                return;
            }
        }
        break;
    case 2:
        if (func_0013EA48(arg1) == 0) {
            M2C_FIELD(arg1, s32 *, 0x734) = (s32) (M2C_FIELD(arg1, s32 *, 0x734) + 1);
            return;
        }
        break;
    case 3:
        func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x890), 1, 0);
        func_0017CA68(arg1 + 0x730, 7);
        break;
    }
}
