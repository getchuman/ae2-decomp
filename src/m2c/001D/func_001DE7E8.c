#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_00534FF8[];

s32 func_001DE7E8(void) {
    void *temp_v0;
    s32 value1;

    value1 = (void *)D_00534FF8;
    temp_v0 = func_001A3868(0xC, value1, D_0053479C);
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    M2C_FIELD(temp_v0, u32 *, 4) = 0;
    M2C_FIELD(temp_v0, s32 *, 8) = 0;
    return (s32) temp_v0;
}
