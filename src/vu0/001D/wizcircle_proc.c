#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
s128 object_position(s32);
s128 object_direction(s32);
s32 object_work(s32, s32);
s32 motion_find(s128);
s32 model_find(s128);
s32 model_queue_add(s32);

extern s128 D_00510E10;
extern s128 D_00510E20;

static inline s128 vec_only_x_bits(s32 x) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(x));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

s128 wizcircle_proc(s32 arg0, s32 arg1) {
    s32 result = 0;
    s128 offset;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = object_work(arg0, 0x140);
    if (arg1 == 1) {
        M2C_FIELD(temp_s1, s32 *, 0x4C) = 7;
        M2C_FIELD(temp_s1, s32 *, 0x44) = model_find(D_00510E10);
        temp_v0 = motion_find(D_00510E20);
        M2C_FIELD(temp_s1, s32 *, 0x48) = 0;
        M2C_FIELD(temp_s1, s32 *, 0x40) = temp_v0;
    } else if (arg1 == 4) {
        matrix_push();
        matrix_identity();
        offset = vec_only_y((1.0f));
        matrix_translate(offset);
        offset = object_position(arg0);
        matrix_translate(offset);
        offset = object_direction(arg0);
        matrix_align(offset);
        matrix_scale(1.5f);
        mat_copy(temp_s1, matrix_top());
        matrix_pop();
        model_queue_add(temp_s1);
    }
    return vec_only_x_bits(result);
}
