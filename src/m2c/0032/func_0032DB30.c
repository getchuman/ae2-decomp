#include "common.h"
#include "m2c_macros.h"

void func_0033A368(s32, s32);
s32 func_0033A3B8(s32, s32);

s128 func_0032DB30(s32 arg0, s32 arg1, s128 arg2) {
    func_0033A368(arg0, arg1);
    if (func_0033A3B8(arg0, arg1) & 2) {
        M2C_FIELD(arg1, s32 *, 0x53C) = 1;
        if (!(M2C_FIELD(arg1, s32 *, 0x2BC) & 1)) {
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
        }
    }
    return 0;
}
