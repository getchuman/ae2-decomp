#include "common.h"
#include "m2c_macros.h"
void func_0033A390(s32, s32);
s32 func_0033ABF8(s32, s32);

s128 func_00319860(s32 arg0, s32 arg1, s128 unused) {
    func_0033A390(arg0, arg1);
    if ((func_0033ABF8(arg0, arg1) & 1) == 0) return 0;
    {
        switch (M2C_FIELD(arg1, s32 *, 0x2d4)) {
        case 0:
            if ((M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) { M2C_FIELD(arg1, s32 *, 0x2CC) = (M2C_FIELD(arg1, s32 *, 0x2CC) & 1) ? (M2C_FIELD(arg1, s32 *, 0x2CC) & ~1) : (M2C_FIELD(arg1, s32 *, 0x2CC) | 1); }
            M2C_FIELD(arg1, s32 *, 0x2d4) = 1;
        case 1:
            if ((M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) break;
 M2C_FIELD(arg1, s32 *, 0x2CC) |= 1; break;
        case 2: break;
        }
    }
    return 0;
}
