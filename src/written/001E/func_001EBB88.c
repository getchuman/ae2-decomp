#include "common.h"
#include "m2c_macros.h"
#include "matrix_translate_split.h"

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
void func_001C99F0(s32, s32);
void func_001D8480(s32, s128, s128);
s128 func_001D8688(s32);
s32 func_001E7200(s32) __attribute__((pure));
void func_001E72E0(s32);
s32 func_001E7328(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
void func_001E73E0(s32, s32, s32);
s32 func_001E74B0(s32) __attribute__((pure));
void func_001E74C0(s32, s32);
s128 func_001E7530(s32) __attribute__((pure));
s32 func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_001EA3C0(s32);
s128 func_00207D68(s32, s128);
void func_00208668(s32);
s32 func_002087A8(s32);

s32 func_001EBB88(s32 arg0) {
    u8 sp[0x40];
    s128 temp_s0_2;
    s128 temp_s0_3;
    s128 temp_s1_2;
    s128 temp_v0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0_2;

    temp_s3 = func_001E7540(arg0, 4);
    temp_s5 = func_001E7200(arg0);
    temp_s4 = func_001E7330(arg0);
    temp_s0 = func_001E74B0(arg0);
    temp_s1 = func_001E7328(arg0);
    if (temp_s0 == 0) {
        temp_s1_2 = mat_apply((void *) func_002087A8(M2C_FIELD(temp_s4, s32 *, 4)), vec_unit_w());
        temp_s0_2 = temp_s1_2;
        func_001D8480(temp_s3, temp_s1_2, func_001E7530(arg0));
        func_001C99F0((s32) sp, func_002087A8(M2C_FIELD(temp_s4, s32 *, 0)));
        temp_v0 = mat_apply(sp, temp_s0_2);
        M2C_FIELD(temp_s3, s128 *, 0x50) = temp_v0;
        M2C_FIELD(temp_s3, s128 *, 0x50) = vec_scale(temp_v0, -M2C_FIELD(temp_s5, f32 *, 0x54));
        func_001E74C0(arg0, 0x100);
        temp_v0_2 = func_001B7E98(M2C_FIELD(temp_s5, s128 *, 0xB0));
        if (temp_v0_2 >= 0) {
            func_001B7A88(temp_v0_2, temp_s1_2, 2.0f);
        }
        return func_001E7548(arg0);
    }
    if (temp_s0 == 1) {
        matrix_push();
        matrix_identity();
        temp_s0_3 = func_001D8688(temp_s3);
        matrix_translate_split(M2C_FIELD(temp_s3, s128 *, 0x50));
        func_001E73E0(arg0, (s32) matrix_top(), 0);
        matrix_pop();
        if (vec_is_zero(temp_s0_3)) {
            return func_001E7548(arg0);
        }
    } else {
        return func_001EA3C0(arg0);
    }
    func_00207D68(temp_s1, temp_s0_3);
    func_00208668(temp_s1);
    func_001E72E0(arg0);
    return 0;
}
