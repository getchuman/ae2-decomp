#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s128 window_close(s32);
s32 window_exists(s32);
void func_002CFCE8(s32);
void func_00302F68(s32);

s32 func_002D3610(s32 arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x734) + BY_VERSION(0x330, 0x310);
    if (window_exists(temp_s0) != 0) {
        window_close(temp_s0);
    }
    func_00302F68(arg0);
    func_002CFCE8(arg0);
    return 1;
}
