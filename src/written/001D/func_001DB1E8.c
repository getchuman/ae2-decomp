#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;
/* matching device: low_float with a volatile word extraction so each
 * angle is read before the corresponding VU0 save sequence. */
static inline f32 rotation_angle(s128 v) {
    f32 r;

    __asm__ volatile("sll %0,%1,0" : "=r"(r) : "r"(v));
    return r;
}

void func_001DB1E8(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s128 temp_s0_2;

    matrix_push();
    matrix_translate(M2C_FIELD(arg1, Vector *, 0x30).q);
    temp_s0 = prot3w(M2C_FIELD(arg1, Vector *, 0x40).q);
    matrix_rotate_y(rotation_angle(temp_s0));
    temp_s0_2 = pexew(temp_s0);
    matrix_rotate_x(rotation_angle(temp_s0_2));
    matrix_rotate_z(rotation_angle(prot3w(temp_s0_2)));
    matrix_scale_vec(M2C_FIELD(arg1, Vector *, 0x50).q);
    mat_copy((void *) arg0, matrix_top());
    matrix_pop();
}
