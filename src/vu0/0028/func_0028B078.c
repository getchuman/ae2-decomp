#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_002812C0(s128, s128, s128, f32);
extern M2C_UNK D_0051E630[];

void func_0028B078(s32 arg0) {
    func_002812C0(M2C_FIELD((void *)D_0051E630, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x330), vec_normalize(M2C_FIELD(arg0, s128 *, 0x3F0)), 1.0f);
}
