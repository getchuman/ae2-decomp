#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_001B2B10(s128);
s32 func_00348A68(s32);

void func_001D99D0(s32 arg0, s32 arg1) {
    u8 sp[0x40];

    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0x140));
    func_001B2B10(M2C_FIELD(arg1, s128 *, 0x150));
    mat_store_rotation(sp);
    matrix_multiply(sp);
    matrix_scale(M2C_FIELD(arg1, f32 *, 0x190));
    matrix_get((void *)(arg1));
    matrix_pop();
    func_00348A68(arg1);
}
