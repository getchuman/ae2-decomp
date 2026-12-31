#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void window_clear(s32);
void func_002CFC58(s32);
s32 func_003021A8(s32, s32, s32);
void func_00302360(s32, s32);

s32 func_002D31F8(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    func_002CFC58(arg0);
    temp_s1 = M2C_FIELD(arg0, s32 *, 0x734) + BY_VERSION(0x330, 0x310);
    window_clear(temp_s1);
    temp_v0 = func_003021A8(M2C_FIELD(arg0, s32 *, 0x3F0), -1, 1);
    M2C_FIELD(temp_s1, s32 *, 0x10) = temp_v0;
    func_00302360(arg0, temp_v0);
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    return 0;
}
