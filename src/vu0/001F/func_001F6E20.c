#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

s128 func_001B9B30(s128, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001B9B30_inline(s128 a0, f32 a1, f32 a2) { func_001B9B30(a0, a1, a2); }
s32 func_00348A68(s32);

void func_001F6E20(u32 arg0, s32 arg1) {
    f32 value1;
    s128 value7;
    s128 value6;
    s128 value5;
    s128 value4;
    f32 value3;
    s128 value2;
    void *temp_s2;
    f32 value8;
    f32 temp_f12;

    temp_s2 = M2C_FIELD(arg1, void **, 0);
    if (!(M2C_FIELD(arg1, s32 *, 0xC4) >= 0)) {
        temp_f12 = M2C_FIELD(temp_s2, f32 *, 0x34);
    } else {
        matrix_push();
        matrix_identity();
        value7 = M2C_FIELD(arg1, s128 *, 0x30);
        value6 = value7;
        matrix_translate(value6);
        value2 = M2C_FIELD(arg1, s128 *, 0x50);
        matrix_align(value2);
        value3 = M2C_FIELD(arg1, f32 *, 0x70);
        matrix_rotate_x(value3);
        matrix_scale(M2C_FIELD(temp_s2, f32 *, 0x30));
        mat_copy_rows((void *) (arg1 + 0x80), matrix_top());
        matrix_pop();
        func_00348A68(arg1 + 0x80);
        value8 = M2C_FIELD(temp_s2, f32 *, 0x34);
        value1 = value8;
        temp_f12 = value1;
    }
    if (!(0.0f < temp_f12)) {
        return;
    } else {
        func_001B9B30_inline(((M2C_FIELD(arg1, s128 *, 0x30))), temp_f12, 50.0f);
    }
}
