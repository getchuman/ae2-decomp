#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
f32 func_001A2C40(f32);
void func_001B2B10(s128);

/* mat_store_rotation of matrix_stack.h with each row as a statement and the address in a register */
static inline void store_rotation(s128 *to) {
    __asm__ volatile("sqc2 $vf6,0(%0)" : : "r"(to));
    __asm__ volatile("sqc2 $vf7,16(%0)" : : "r"(to));
    __asm__ volatile("sqc2 $vf8,32(%0)" : : "r"(to));
    __asm__ volatile("sqc2 $vf0,48(%0)" : : "r"(to));
}

void func_00359850(s32 arg0) {
    VecUnion q;
    s128 shift[4], tmp[4];
    f32 phase = M2C_FIELD(arg0, f32 *, 0xC) * 0.392699f;
    f32 x = func_001A2C40(phase - 1.5707963f);
    f32 z = func_001A2C40(phase);
    f32 r = func_001A2C40(M2C_FIELD(arg0, f32 *, 0x34) - 1.5707963f);
    f32 w = func_001A2C40(M2C_FIELD(arg0, f32 *, 0x34));

    q.v = vec_set(x * r, 0.0f, z * r, w);
    q.v = quat_normalize(q.v);
    func_001B2B10(q.v);
    store_rotation((s128 *) (arg0 + 0x40));
    mat_identity(shift);
    shift[3] = vec_with_w(vec_sub((s128)0, M2C_FIELD(arg0, s128 *, 0x10)), 1.0f);
    mat_mul(tmp, (void *)(arg0 + 0x40), shift);
    shift[3] = vec_with_w(M2C_FIELD(arg0, s128 *, 0x10), 1.0f);
    mat_mul((void *)(arg0 + 0x40), shift, tmp);
}
