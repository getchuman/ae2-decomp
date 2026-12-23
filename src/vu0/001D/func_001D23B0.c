#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_00345398(s32, f32);
void func_00345B88(s32, s32);

void func_001D23B0(s32 arg0, s32 arg1) {
    s32 temp_v0;

    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0));
    matrix_rotate_y(M2C_FIELD(arg1, f32 *, 0x44));
    func_00345B88(M2C_FIELD(arg1, s32 *, 0x34), (s32) matrix_top());
    matrix_pop();
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x4C);
    if (temp_v0 != -1) {
        func_00345398(M2C_FIELD(arg1, s32 *, 0x34), (f32) temp_v0);
    }
}
