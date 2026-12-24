#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001B9B30(s128, f32, f32);
s32 func_00348A68(s32);

void func_001FC498(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x14) >= 0x1F || (M2C_FIELD(arg1, s32 *, 0x14) & 2)) {
    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0x20));
    matrix_multiply(arg1 + 0x50);
    mat_copy_rows(arg1 + 0x90, matrix_top());
    matrix_pop();
    func_00348A68((s32) arg1 + 0x90);
    func_001B9B30(M2C_FIELD(arg1, s128 *, 0x20), 2.0f, 30.0f);
    }
}
