#include "common.h"
#include "m2c_macros.h"

extern s32 D_0054A8D0[];

void func_001BF048(void) {
    M2C_MEMBER((void *)D_0054A8D0, s32 *, 0x38) = 0;
    M2C_MEMBER((void *)D_0054A8D0, f32 *, 0x28) = (f32) (((f32) M2C_MEMBER((void *)D_0054A8D0, s32 *, 0x2C) * 0.07142857f) + 0.6785714f);
}
