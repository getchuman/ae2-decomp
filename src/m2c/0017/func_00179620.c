#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0013B5E8(s32, f32);
M2C_UNK func_0013B5F0(s32, f32);

void func_00179620(void *arg0) {
    s32 temp_s1;

    M2C_FIELD(arg0, s32 *, 0x5AC) = 0;
    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_0013B5E8(temp_s1, M2C_FIELD(arg0, f32 *, 0x50));
    func_0013B5F0(temp_s1, M2C_FIELD(arg0, f32 *, 0x54));
}
