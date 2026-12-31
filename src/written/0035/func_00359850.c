#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
f32 func_001A2C40(f32);
void func_001B2B10(s128);

void func_00359850(s32 arg0) {
    /* Matching device: volatile preserves both quaternion stores. */
    volatile s128 q;
    s128 shift[4], tmp[4];
    f32 phase = M2C_FIELD(arg0, f32 *, 0xC) * 0.392699f;
    f32 x = func_001A2C40(phase - 1.5707963f);
    f32 z = func_001A2C40(phase);
    f32 r = func_001A2C40(M2C_FIELD(arg0, f32 *, 0x34) - 1.5707963f);
    f32 w = func_001A2C40(M2C_FIELD(arg0, f32 *, 0x34));
    void *basis;

    q = vec_set(x * r, 0.0f, z * r, w);
    q = quat_normalize(q);
    func_001B2B10(q);
    basis = (void *)(arg0 + 0x40);
    /* Keep a separate base for the first matrix store. */
    __asm__("" : "+r"(basis));
    mat_store_rotation(basis);
    mat_identity(shift);
    shift[3] = vec_with_w(vec_sub((s128)0, M2C_FIELD(arg0, s128 *, 0x10)), 1.0f);
    mat_mul(tmp, (void *)(arg0 + 0x40), shift);
    shift[3] = vec_with_w(M2C_FIELD(arg0, s128 *, 0x10), 1.0f);
    mat_mul((void *)(arg0 + 0x40), shift, tmp);
}
