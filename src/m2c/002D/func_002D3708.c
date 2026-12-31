#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void window_clear(s32);
void func_002CFC58(s32);
s32 func_003021A8(s32, s32, s32);
void func_00302360(s32, s32);

s32 func_002D3708(s32 arg0) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;

    func_002CFC58(arg0);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x734);
    temp_s2 = temp_s0 + BY_VERSION(0x350, 0x330);
    window_clear(temp_s2);
    window_clear(temp_s0 + BY_VERSION(0x360, 0x340));
    temp_v0 = func_003021A8(M2C_FIELD(arg0, s32 *, 0x3F0), -1, 1);
    M2C_FIELD(temp_s2, s32 *, 0x20) = temp_v0;
    func_00302360(arg0, temp_v0);
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    return 0;
}
