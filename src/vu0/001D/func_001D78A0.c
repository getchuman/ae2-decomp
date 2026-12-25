#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

typedef struct { u8 p0[0x40]; s128 f40; s128 f50; } T003DD2A0;
extern T003DD2A0 D_003DD2A0;
extern M2C_UNK D_003DD3C0[];

/* A point in the format of the drawing unit: x and y in the low half, z in the high one. matching device: the last instruction has its
   result in the register of v, which pcpyld() leaves to the compiler. */
static inline s128 packed(s128 v) {
    s128 t;

    v = vec_to_fixed4(v);
    t = prot3w(ppacw(0, v));
    __asm__("pcpyld %0,%1,%0" : "+r"(v) : "r"(t));
    return v;
}

s32 func_001D78A0(s32 arg0, s128 arg1, s32 arg2) {
    s128 temp_a0;
    s128 temp_a1;
    s128 temp_v1;
    s128 temp_v1_2;

    matrix_push();
    matrix_identity();
    matrix_rotate_y(M2C_FIELD(arg2, f32 *, 8));
    matrix_rotate_x(M2C_FIELD(arg2, f32 *, 4));
    temp_v1 = mat_apply(matrix_top(), ppacw_a0(ppacw_0b(M2C_FIELD(arg2, f32 *, 0))));
    matrix_pop();
    temp_v1_2 = mat_apply((void *)D_003DD3C0, vec_add(temp_v1, arg1));
    temp_a1 = vec_add(vec_mul(vec_scale(temp_v1_2, 1.0f / low_float(prot3w(pcpyud_a0(temp_v1_2)))), D_003DD2A0.f40), D_003DD2A0.f50);
    temp_a0 = vec_set((M2C_FIELD(arg2, f32 *, 0x14) * 1.5f) + 0.5f, 1.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0) = packed(vec_sub(temp_a1, temp_a0));
    M2C_FIELD(arg0, s128 *, 0x10) = packed(vec_add(temp_a1, temp_a0));
    return arg0 + 0x20;
}
