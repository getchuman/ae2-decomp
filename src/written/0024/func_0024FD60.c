#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "vector_rows.h"

s128 func_0024DE10(s32, s32);
s128 func_0024F5C8(s128);

extern M2C_UNK D_0048E300[];
extern M2C_UNK D_0048E580[];
extern M2C_UNK D_004C62E0[];
extern void *D_0053564C;
extern f32 D_00535674;
extern f32 D_00535678;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_0024FD60(s32 arg0, s32 arg1) {
    /* Matching device: the comparison and clamp share f2. */
    register f32 temp_f2 __asm__("$f2");
    s128 temp_v0_2;
    f32 left;
    s32 temp_a0;

    M2C_FIELD(arg0, Vector *, 0x10).q = vec_add(M2C_FIELD(arg0, Vector *, 0x10).q, M2C_FIELD(arg0, Vector *, 0x40).q);
    M2C_FIELD(arg0, Vector *, 0x40).q = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    if (M2C_FIELD(arg0, u16 *, 0x58) == 1) {
        temp_v0_2 = func_0024F5C8(func_0024DE10((s32) ((void *)D_0048E580 + (M2C_FIELD(arg0, s16 *, 6) * 0x1B00)), (s32) M2C_FIELD(arg0, s16 *, 8)));
        M2C_FIELD(arg0, u16 *, 0x58) = 0U;
        M2C_FIELD(arg0, Vector *, 0x60).q = M2C_FIELD(arg0, Vector *, 0x10).q = temp_v0_2;
    }
    M2C_FIELD(((void *)D_004C62E0 + (arg1 * 0x2200)), Vector *, 0).q = vec_scale(vec_add(((FirstVectors *) D_0048E300)->row[arg1].v, ((SecondVectors *) D_0048E300)->row[arg1].v), 0.5f);
    if (M2C_FIELD(D_0053564C, s32 *, 0x434) == 0) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0);
        if ((temp_a0 == 0x72) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0) == temp_a0)) {
            left = D_00535674;
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x10);
            if (temp_f2 < left) {
                D_00535674 = temp_f2;
            } else if (D_00535678 < temp_f2) {
                D_00535678 = temp_f2;
            }
            M2C_FIELD(arg0, f32 *, 0x10) = float_clamp(temp_f2, -90.0f, 250.0f);
        }
    }
}
