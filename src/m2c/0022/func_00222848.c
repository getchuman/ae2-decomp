#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00516A30[];

void func_00222848(s32 arg0, s64 arg1) {
    s16 value1;
    u32 var_s0;

    M2C_FIELD(func_00221FE8_inline(arg0, (D_00516A30), 0x2FA), s16 *, 0x2F2) = (s16) arg1;
    var_s0 &= 0xFFFF;
}
