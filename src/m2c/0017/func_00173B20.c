#include "common.h"
#include "m2c_macros.h"

void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
extern s128 D_004F5BF0[];
extern s128 D_004F5C00[];

void func_00173B20(s32 arg0, s32 arg1) {
    bs_common_create(arg0, 0, D_004F5BF0[0], D_004F5C00[0], arg1);
    func_0013E858(arg0, 2.0f);
    M2C_FIELD(arg0, s32 *, 0x734) = 0;
}
