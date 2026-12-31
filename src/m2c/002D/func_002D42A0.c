#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s128 window_close(s32);
s32 window_exists(s32);
void func_002CFCE8(s32);
void func_00302F68(s32);

s32 func_002D42A0(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x734);
    temp_s0 = temp_v0 + BY_VERSION(0x500, 0x4E0);
    if (window_exists(temp_s0) == 0) {
        goto block_2;
    }
    window_close(temp_s0);
block_2:
    if (window_exists((temp_v0 + BY_VERSION(0x510, 0x4F0))) == 0) {
        goto block_4;
    }
    window_close((temp_v0 + BY_VERSION(0x510, 0x4F0)));
block_4:
    func_00302F68(arg0);
    func_002CFCE8(arg0);
    return 1;
}
