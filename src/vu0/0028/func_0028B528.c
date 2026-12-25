#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00288368(s32, s32, s32, s32, s32, f32);
extern M2C_UNK D_004D19D0[];
extern f32 D_0052FF34;

void func_0028B528(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x3F0) = vec_scale(arg1, D_0052FF34);
    func_00288368(arg0, (s32) (void *)D_004D19D0, 0, 0, 0, 0.0f);
}
