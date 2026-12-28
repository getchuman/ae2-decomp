#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001C99F0(s32, s32);
s32 func_001E7200(s32) __attribute__((pure));
s32 func_001E7328(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
void func_001E74C0(s32, s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
s128 func_001E7538(s32) __attribute__((pure));
void func_001E7648(s32);
s128 func_001F3818(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void func_00208660(s32);
s32 func_002087A8(s32);

void func_001F4A28(s32 arg0, s32 arg1) {
    s128 temp_s2;
    s128 temp_s3;
    s128 temp_v1_2;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_v0;
    void *temp_a0;
    void *temp_v0_2;
    void *temp_v1;

    temp_s6 = func_001E7200(arg0);
    temp_s4 = func_001E7330(arg0);
    temp_v0 = func_001E7328(arg0);
    temp_s3 = func_00207D60(temp_v0);
    temp_s2 = func_001E7538(arg0);
    matrix_push();
    matrix_identity();
    temp_v0_2 = func_002087A8(M2C_FIELD(temp_s4, s32 *, 0));
    temp_v1 = matrix_top();
    *(Matrix *) (s32) (temp_v1 + 0) = *(Matrix *) (s32) (temp_v0_2 + 0);
    temp_a0 = matrix_top();
    func_001C99F0((s32) temp_a0, (s32) temp_a0);
    temp_v1_2 = vec_normalize_xz(vec_sub(temp_s2, temp_s3));
    M2C_FIELD(arg1, s128 *, 0) = temp_v1_2;
    M2C_FIELD(arg1, s128 *, 0x10) = func_001F3818(temp_s4, vec_normalize_xz(({ s128 b_ = vec_cross(pcpyud_a0(vec_unit_w()), temp_v1_2); mat_apply(matrix_top(), b_); })));
    matrix_pop();
    func_00208480(temp_v0, M2C_FIELD(temp_s6, s128 *, 0x110));
    func_00208588(temp_v0, 0.0f);
    func_00208660(temp_v0);
    func_001E74C0(arg0, 0x100);
    func_001E74F8(arg0, 0.0f);
    func_001E7508(arg0, 0.0f);
    func_001E7518(arg0, 0.0f);
    func_001E7648(arg0);
}
