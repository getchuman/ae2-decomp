#include "common.h"
#include "m2c_macros.h"

void func_001BE8F8(s32, s32, s32, f32, f32);
extern f32 D_003B2164[];
extern M2C_UNK D_003EC2D8[];
extern M2C_UNK D_0054A8FC[];

void func_001BF1D8(void) {
    func_001BE8F8((s32) (void *)D_0054A8FC, (s32) (void *)D_003EC2D8, 3, (D_003B2164[0] * 0.07f) + 0.5f, 0.6785714f);
}
