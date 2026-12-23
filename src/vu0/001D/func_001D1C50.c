#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_00345120(s32, s128);
extern M2C_UNK D_005032A0[];

void func_001D1C50(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;
    void *temp_v1;

    matrix_push();
    matrix_identity();
    temp_v0 = func_00345120(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD((void *)D_005032A0, s128 *, 0));
    temp_v1 = matrix_top();
    M2C_FIELD(temp_v1, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0);
    M2C_FIELD(temp_v1, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 8);
    M2C_FIELD(temp_v1, s64 *, 0x10) = (s64) M2C_FIELD(temp_v0, s64 *, 0x10);
    M2C_FIELD(temp_v1, s64 *, 0x18) = (s64) M2C_FIELD(temp_v0, s64 *, 0x18);
    M2C_FIELD(temp_v1, s64 *, 0x20) = (s64) M2C_FIELD(temp_v0, s64 *, 0x20);
    M2C_FIELD(temp_v1, s64 *, 0x28) = (s64) M2C_FIELD(temp_v0, s64 *, 0x28);
    M2C_FIELD(temp_v1, s64 *, 0x30) = (s64) M2C_FIELD(temp_v0, s64 *, 0x30);
    M2C_FIELD(temp_v1, s64 *, 0x38) = (s64) M2C_FIELD(temp_v0, s64 *, 0x38);
    matrix_rotate_x(0.65f);
    M2C_FIELD(arg1, s128 *, 0) = mat_apply(matrix_top(), vec_set(0.0f, 0.0f, 80.0f, 1.0f));
    M2C_FIELD(arg2, s128 *, 0) = mat_apply(matrix_top(), vec_set(0.0f, 0.0f, 1.0f, 0.0f));
    matrix_pop();
}
