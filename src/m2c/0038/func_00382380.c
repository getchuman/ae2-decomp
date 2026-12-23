#include "common.h"
#include "m2c_macros.h"

u16 func_00383DA0(s32);

void func_00382380(s32 arg0, s32 arg1) {
    s64 var_v0;

    var_v0 = (s64) arg1 << 0xA;
    if (arg1 >= 0) {
        var_v0 = -1;
        M2C_FIELD(arg0, u64 *, 0x60) = var_v0;
    } else {
        M2C_FIELD(arg0, u64 *, 0x60) = var_v0;
    }
    func_00383DA0(arg0);
}
