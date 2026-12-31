#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "vector_rows.h"
#include "version.h"

s128 func_0024DE10(s32, s32);
s128 func_0024F5C8(s128);

extern M2C_UNK D_0048E300[];
extern M2C_UNK D_0048E580[];
extern M2C_UNK D_004C62E0[];
extern void *D_0053564C;
extern f32 D_00535674;
extern f32 D_00535678;

void func_0024FD60(s32 arg0, s32 arg1) {
    s128 temp_v0_2;
    s32 temp_a0;

    M2C_FIELD(arg0, VecUnion *, 0x10).v = vec_add(M2C_FIELD(arg0, VecUnion *, 0x10).v, M2C_FIELD(arg0, VecUnion *, 0x40).v);
    M2C_FIELD(arg0, VecUnion *, 0x40).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    if (M2C_FIELD(arg0, u16 *, 0x58) == 1) {
        temp_v0_2 = func_0024F5C8(func_0024DE10((s32) ((void *)D_0048E580 + (M2C_FIELD(arg0, s16 *, 6) * 0x1B00)), (s32) M2C_FIELD(arg0, s16 *, 8)));
        M2C_FIELD(arg0, u16 *, 0x58) = 0U;
        M2C_FIELD(arg0, VecUnion *, 0x60).v = M2C_FIELD(arg0, VecUnion *, 0x10).v = temp_v0_2;
    }
    M2C_FIELD(((void *)D_004C62E0 + (arg1 * 0x2200)), VecUnion *, 0).v = vec_scale(vec_add(((FirstVectors *) D_0048E300)->row[arg1].v, ((SecondVectors *) D_0048E300)->row[arg1].v), 0.5f);
    if (M2C_FIELD(D_0053564C, s32 *, BY_VERSION(0x434, 0x424)) == 0) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0);
        if ((temp_a0 == 0x72) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0) == temp_a0)) {
            f32 low = D_00535674;
            f32 x = M2C_FIELD(arg0, f32 *, 0x10);

            if (x < low) {
                D_00535674 = x;
            } else if (D_00535678 < x) {
                D_00535678 = x;
            }
            {
                f32 low_limit = -90.0f, high_limit = 250.0f;

                M2C_FIELD(arg0, f32 *, 0x10) = float_min(float_max(x, low_limit), high_limit);
            }
        }
    }
}
