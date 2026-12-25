#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00288368(s32, s32, s32, s32, s32, f32);
extern M2C_UNK D_004D1980[];
extern f32 D_0052FF08;

void func_0028AC18(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x3F0) = vec_scale(arg1, D_0052FF08);
    func_00288368(arg0, (s32) (void *)D_004D1980, 0, 0, 0, 0.0f);
}
