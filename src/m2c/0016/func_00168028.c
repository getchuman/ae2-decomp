#include "common.h"
#include "m2c_macros.h"

s128 func_00139450(void *, u8, s32);

s8 func_00168028(s32 arg0) {
    u32 value2;
    value2 = M2C_FIELD(arg0, u32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xB48) = 0;
    func_00139450((value2), 3, 1);
    return;
}
