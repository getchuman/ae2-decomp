#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s128 window_close(s32);
s32 window_exists(s64);
void func_002CFCE8(s32);
void func_00302F68(s32);

s32 func_002D22C8(s32 arg0) {
    s32 value1;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x734);
    if (0 == window_exists((temp_v0 + BY_VERSION(0x2E0, 0x2C0)))) {
        goto block_2;
    }
    window_close((temp_v0 + BY_VERSION(0x2E0, 0x2C0)));
block_2:
    if (window_exists((temp_v0 + BY_VERSION(0x2F0, 0x2D0))) == 0) {
        goto block_4;
    }
    window_close((temp_v0 + BY_VERSION(0x2F0, 0x2D0)));
block_4:
    value1 = window_exists((BY_VERSION(0x300, 0x2E0) + temp_v0));
    if (value1 == 0) {
        goto block_6;
    }
    window_close((BY_VERSION(0x300, 0x2E0) + temp_v0));
block_6:
    func_00302F68(arg0);
    func_002CFCE8(arg0);
    return 1;
}
