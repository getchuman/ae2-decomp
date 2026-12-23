#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001B9B30(s128, f32, f32);
s32 func_00348A68(s32);

void func_001F99F8(s32 arg0, s32 arg1) {
    f32 value1;
    f32 temp_f12;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg1, void **, 0);
    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0x30));
    matrix_multiply(arg1 + 0x80);
    value1 = M2C_FIELD(temp_s0, f32 *, 0x30);
    matrix_scale(value1);
    mat_copy_rows(arg1 + 0x100, matrix_top());
    matrix_pop();
    func_00348A68(arg1 + 0x100);
    temp_f12 = M2C_FIELD(temp_s0, f32 *, 0x34);
    if (temp_f12 > 0.0f) {
        func_001B9B30(M2C_FIELD(arg1, s128 *, 0x30), temp_f12, 50.0f);
    }
}
