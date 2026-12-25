#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_001382E0(s32, s32, s32);
s32 func_00138E40(s32, s128);
void func_0017E610(s32, s32, s32, s32, s32, s32);
s32 func_0018EB08(void);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s32 func_003486F0(s32, s32);
s32 func_00348850(s32, s32);
void func_00349308(s32);
static inline void mat_from_quat(void *to, s128 q) {
    func_001B2B10(q);
    __asm__ volatile("sqc2 $vf6,%0\n\tsqc2 $vf7,%1\n\tsqc2 $vf8,%2\n\tsqc2 $vf0,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]));
}

void func_0013C8C0(s32 arg0, s32 arg1) {
    s32 model = arg1 + 0x10;
    s128 matrix[4];
    s128 turn[4];
    s128 size[4];
    s128 at;
    s32 count;

    if (func_0018EB08() != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x268) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x264) != 0) {
        s32 bone;

        if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x220)) != 0) {
            bone = func_00138E40(arg0, M2C_FIELD(arg1, s128 *, 0x220));
        } else {
            bone = arg0 + 0xE0;
        }
        mat_copy((void *) model, (void *) bone);
        mat_identity(matrix);
        mat_identity(size);
    } else {
        mat_identity(matrix);
        mat_copy((void *) model, matrix);
        at = M2C_FIELD(arg1, s128 *, 0x230);
        mat_translation(matrix, &at);
        mat_set_scale(size, M2C_FIELD(arg1, f32 *, 0x260));
    }
    mat_from_quat(turn, func_001B28A8(M2C_FIELD(arg1, s128 *, 0x250), M2C_FIELD(arg1, s128 *, 0x240)));
    mat_mul(matrix, matrix, turn);
    mat_mul(matrix, matrix, size);
    mat_mul((void *) model, (void *) model, matrix);
    switch (M2C_FIELD(arg1, s32 *, 0x210)) {
    case 0:
        func_001382E0(arg1 + 0x150, model, 0);
        break;
    case 1:
        M2C_FIELD(model, s32 *, 0x48) = 0;
        func_00349308(model);
        break;
    }
    func_0017E610(M2C_FIELD(arg0, s32 *, 0), model, M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0xD0));
    count = func_003486F0(model, arg0 + M2C_FIELD(arg0, s32 *, 0x1C34) * 0x10 + 0x1C40);
    func_00348850(model, arg0 + M2C_FIELD(arg0, s32 *, 0x1C34) * 0x10 + 0x1DC0);
    M2C_FIELD(arg0, s32 *, 0x1C34) += count;
}
