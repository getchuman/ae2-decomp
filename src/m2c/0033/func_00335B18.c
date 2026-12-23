#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_00392EC4(s32, s32, s32);
extern M2C_UNK D_00525CA0[];
extern s32 D_0053479C;
extern M2C_UNK D_00535EB8[];

s32 func_00335B18(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s1 = func_001A3868(0x14, (s32) (void *)D_00535EB8, D_0053479C);
    temp_s0 = arg0 * arg1;
    temp_s2 = temp_s0 * 0x10;
    temp_v0 = func_001A3868(temp_s2, (s32) (void *)D_00525CA0, D_0053479C);
    M2C_FIELD(temp_s1, s32 *, 0xC) = temp_s0;
    M2C_FIELD(temp_s1, s32 *, 0x10) = arg1;
    M2C_FIELD(temp_s1, s32 *, 8) = (s32) (temp_s0 - 1);
    M2C_FIELD(temp_s1, s32 *, 0) = temp_v0;
    M2C_FIELD(temp_s1, s32 *, 4) = 0;
    func_00392EC4(temp_v0, 0, temp_s2);
    return temp_s1;
}
