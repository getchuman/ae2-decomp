#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
void func_00208198(s32, s32);
void func_00208E90(s32, s32);

void func_001D46C8(s32 arg0, s32 arg1) {
    u8 sp[0x40];
    s32 temp_a0;
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        matrix_push();
        matrix_identity();
        func_001B2B10(func_001B28A8(pcpyud_a0(vec_unit_w()), M2C_FIELD(arg1, s128 *, 0x50)));
        mat_store_rotation(sp);
        matrix_multiply(sp);
        func_00208198(M2C_FIELD(arg1, s32 *, 0x10), (s32) matrix_top());
        matrix_pop();
        func_00208E90(M2C_FIELD(arg1, s64 *, 0x10), 0);
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_a0 != 0) {
        func_00208E90(temp_a0, 0);
    }
}
