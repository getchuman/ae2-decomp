#include "common.h"
#include "m2c_macros.h"

void WinProcTest(s32, s128, s32, s128);
s32 WinCreate(s32, s32, s128, s128);
extern M2C_UNK D_0048D1A0[];
extern M2C_UNK D_0048D1B0[];

void window_test_make(void) {
    u8 sp[0x10];
    WinCreate((s32) sp, (s32) WinProcTest, M2C_MEMBER((void *)D_0048D1A0, s128 *, 0), M2C_MEMBER((void *)D_0048D1B0, s128 *, 0));
    M2C_MEMBER((void *)D_0048D1A0, f32 *, 0) = (f32) (M2C_MEMBER((void *)D_0048D1A0, f32 *, 0) + 0.1f);
    M2C_MEMBER((void *)D_0048D1A0, f32 *, 4) = (f32) ((0.1f) + (M2C_MEMBER((void *)D_0048D1A0, f32 *, 4)));
}
