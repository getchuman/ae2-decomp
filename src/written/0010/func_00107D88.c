#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void func_00100210(s32, s128, s32, s32);
void func_001DAC18(s32);
void func_001E0D18(s32, s32);
s32 func_001E32F0(s32);
s32 func_001F8B50(s128, s128, s128, s128, s32, s32, s32);
void *func_001FE5C0(s32);
void *func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE688(s32);
void *func_001FE690(s32);
s32 func_001FE698(s32);
s32 func_001FEE50(s32);
void *func_001FEE58(s32);
s32 func_001FEEA8(s32);
void func_001FEFB8(s32, s32);
void *func_002087A8(s32);
extern s128 D_004E5E00[];
extern s32 D_00534540;

s32 func_00107D88(s32 arg0, s32 arg1) {
    /* Matching device: keep the basis pointer in s2 across the matrix calls. */
    register s128 *basis __asm__("$18");
    s32 limit;
    s32 owner;
    s32 sp0;
    s128 temp_s0;
    s128 temp_s1_2;
    s32 temp_fp;
    s32 temp_s7;
    s32 temp_v0_2;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s6;

    owner = func_001FEE50(arg0);
    sp0 = func_001FE688(owner);
    temp_s1 = func_001FE5E8(owner);
    temp_s3 = func_001FEE58(arg0);
    temp_s2 = func_001FE690(owner);
    temp_s6 = func_001FE5C0(owner);
    temp_fp = func_001FE698(owner);
    temp_s7 = func_001FE660(owner);
    if (func_001FEEA8(arg0) == 0) {
        if (arg1 & 3) {
            return 2;
        }
        func_00100210(arg0, M2C_FIELD(temp_s1, s128 *, 0x240), 0, 0);
    }
    if (arg1 & 0x10) {
        M2C_FIELD(temp_s3, s32 *, 0) = (s32) M2C_FIELD(temp_s6, s32 *, 0x2E8);
    }
    if (M2C_FIELD(temp_s3, s32 *, 0) != 0) {
        if (M2C_FIELD(temp_s3, s32 *, 4) == 0) {
            basis = D_004E5E00;
            temp_s1_2 = mat_apply(func_002087A8(M2C_FIELD(temp_s2, s32 *, 0x28)), vec_unit_w());
            temp_s0 = vec_axis_y();
            func_001DAC18(func_001F8B50(*basis, temp_s1_2, temp_s0, M2C_FIELD(temp_s6, s128 *, 0x2F0), 0x16, func_001E32F0(temp_s7), temp_fp));
        }
        limit = D_00534540;
        temp_v0_2 = M2C_FIELD(temp_s3, s32 *, 4) + 1;
        M2C_FIELD(temp_s3, s32 *, 4) = temp_v0_2;
        if (temp_v0_2 == limit) {
            M2C_FIELD(temp_s3, s32 *, 4) = 0;
            M2C_FIELD(temp_s3, s32 *, 0) = (s32) (M2C_FIELD(temp_s3, s32 *, 0) - 1);
        }
    }
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) != 0) {
        func_001E0D18(sp0, 4);
        return 1;
    }
    return 2;
}
