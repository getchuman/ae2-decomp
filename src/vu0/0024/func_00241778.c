#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001984D8(f32);
extern M2C_UNK D_0048C830[];
extern f32 D_005355A8;

void func_00241778(s32 arg0) {
    VecUnion d;
    d.v = vec_sub(M2C_FIELD((void *)D_0048C830, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x50));
    d.v = vec_scale(d.v, D_005355A8);
    M2C_FIELD(arg0, s128 *, 0x50) = vec_add(M2C_FIELD(arg0, s128 *, 0x50), d.v);
    func_001984D8(M2C_FIELD(arg0, f32 *, 0x5C));
}
