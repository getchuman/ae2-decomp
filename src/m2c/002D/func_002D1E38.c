#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void window_clear(s32);
void func_002CFC58(s32);
s32 func_003021A8(s32, s32, s32);
void func_00302360(s32, s32);

s32 func_002D1E38(s32 arg0) {
    s32 value1;
    s32 temp_v0;
    s32 temp_s2;
    s32 temp_s0;

    func_002CFC58(arg0);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x734);
    temp_s2 = temp_s0 + BY_VERSION(0x2E0, 0x2C0);
    window_clear(temp_s2);
    window_clear(temp_s0 + BY_VERSION(0x2F0, 0x2D0));
    window_clear(temp_s0 + BY_VERSION(0x300, 0x2E0));
    value1 = M2C_FIELD(arg0, s32 *, 0x3F0);
    temp_v0 = func_003021A8(value1, -1, 1);
    M2C_FIELD(temp_s2, s32 *, 0x30) = temp_v0;
    func_00302360(arg0, temp_v0);
    M2C_FIELD(arg0, s32 *, 0x9BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    return 0;
}
