#include "common.h"
#include "m2c_macros.h"

s32 func_001A44C8(void);
s32 func_001AA290(s32, s32);

s32 func_001A9328(s32 arg0, void *arg1) {
    u8 sp[0x20];
    func_001AA290(func_001A44C8() + 0x48, (s32) sp);
    M2C_FIELD(arg1, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg1, s64 *, 0x10) = M2C_FIELD(sp, s64 *, 0x8);
    return 1;
}
