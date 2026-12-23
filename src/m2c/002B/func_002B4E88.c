#include "common.h"
#include "m2c_macros.h"

s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(s32, s128, s128);
extern M2C_UNK D_0051F790[];

void func_002B4E88(s32 arg0, s32 arg1, s128 arg2, s128 arg3, f32 fparg0, f32 fparg1) {
    s32 temp_v0;

    if (fparg0 <= M2C_FIELD(arg0, f32 *, 0x524)) {
        if (M2C_FIELD(arg0, s32 *, 0xC0C) < 0) {
            temp_v0 = func_001C4A90(arg1, 8, (s32) (void *)D_0051F790);
            M2C_FIELD(arg0, s32 *, 0xC0C) = temp_v0;
            func_001C4CE8(temp_v0, arg2, arg3);
        }
        if (M2C_FIELD(arg0, f32 *, 0x524) < fparg1) {
            M2C_FIELD(arg0, s32 *, 0xC10) = 1;
        }
    }
}
