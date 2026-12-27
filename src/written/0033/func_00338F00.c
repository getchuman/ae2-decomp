#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_001C9500(s128);
void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
void func_001DA8D0(s32, s32);
void func_00200470(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
void func_00338140(s32, s32, s32);
void func_0033BE60(s32, s32);
void func_00345D00(s32);

void func_00338F00(s32 arg0, s32 arg1) {
    /* Matching device: retain f0 for the extracted component and v1 for the final vector. */
    register f32 temp_f0 __asm__("$f0");
    f32 temp_f0_2;
    f32 temp_f1;
    f32 var_f12;
    s128 temp_a0;
    s128 temp_v0_2;
    register s128 vector __asm__("$3");
    s128 temp_v1;
    s32 temp_a0_2;
    s32 temp_a1;

    temp_a0 = (s128) 0;
    M2C_FIELD(arg1, s128 *, 0x90) = temp_a0;
    temp_v1 = M2C_FIELD(arg1, s128 *, 0x40);
    temp_f0 = low_float(prot3w(temp_v1));
    M2C_FIELD(arg1, s128 *, 0) = (s128) M2C_FIELD(arg1, s128 *, 0x20);
    M2C_FIELD(arg1, s128 *, 0xA0) = temp_a0;
    M2C_FIELD(arg1, s128 *, 0x80) = (s128) M2C_FIELD(arg1, s128 *, 0x60);
    M2C_FIELD(arg1, f32 *, 0x70) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0xC4) = 1.0f;
    M2C_FIELD(arg1, s128 *, 0x10) = temp_v1;
    M2C_FIELD(arg1, s32 *, 0xB0) = 0;
    M2C_FIELD(arg1, s32 *, 0xB4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B4) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x2AC) != 0) {
        M2C_FIELD(arg1, s32 *, 0x2B4) = 8;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2A4) != 0) {
        M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 0x10);
    }
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x260);
    M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) & 0x60000000) | 0x01000400);
    M2C_FIELD(arg1, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C4) = 0x19;
    M2C_FIELD(arg1, s32 *, 0x2C8) = 0x19;
    M2C_FIELD(arg1, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg1, s32 *, 0x354) = 0;
    M2C_FIELD(arg1, s32 *, 0x358) = 0;
    M2C_FIELD(arg1, s32 *, 0x360) = 0;
    M2C_FIELD(arg1, s32 *, 0x364) = 0;
    M2C_FIELD(arg1, s32 *, 0x36C) = 0;
    if ((temp_a1 >= 0) && (M2C_FIELD(arg1, s32 *, 0x2E0) == 0)) {
        func_00345D00(temp_a1);
    }
    M2C_FIELD(arg1, s128 *, 0x230) = vec_unit_w();
    mat_identity((void *)(arg1 + 0x1B0));
    temp_a0_2 = M2C_FIELD(arg1, s32 *, 0xBC);
    if (temp_a0_2 != 0) {
        var_f12 = M2C_FIELD(arg1, volatile f32 *, 0xC8);
        temp_f1 = M2C_FIELD(arg1, volatile f32 *, 0xD4);
        temp_f0_2 = 2.0f * temp_f1;
        if ((temp_f1 < var_f12) && (var_f12 < temp_f0_2)) {
            var_f12 -= temp_f1;
            M2C_FIELD(arg1, f32 *, 0xC4) = -1.0f;
        } else if (temp_f0_2 <= var_f12) {
            var_f12 = 0.0f;
        }
        func_00200470(temp_a0_2, var_f12);
        M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
        temp_a0 = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
        temp_f0 = low_float(prot3w(temp_a0));
        M2C_FIELD(arg1, s128 *, 0x10) = temp_a0;
        M2C_FIELD(arg1, f32 *, 0x70) = temp_f0;
        temp_v0_2 = func_001C9500(func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC)));
        vector = vec_with_w(temp_v0_2, 1.0f);
        __asm__("" : "+r"(vector));
        M2C_FIELD(arg1, s128 *, 0x80) = vector;
    }
    func_0033BE60(arg0, arg1);
    func_00338140(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x3B4));
    func_001DA890(arg0, M2C_FIELD(arg1, s128 *, 0));
    func_001DA8A0(arg0, mat_apply((void *)arg1 + 0x170, vec_axis_z()));
    func_001DA8D0(arg0, M2C_FIELD(arg1, s32 *, 0x2CC));
}
