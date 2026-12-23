#include "common.h"
#include "m2c_macros.h"

void func_00338F00(s32, s32);
void func_0033A390(s32, s32);
s32 func_0033ABF8(s32, s32);

s128 func_002EB670(s32 arg0, s32 arg1, s128 arg2) {
    func_0033A390(arg0, arg1);
    if (func_0033ABF8(arg0, arg1) & 2) {
        if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x80) {
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
            func_00338F00(arg0, arg1);
        } else {
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
        }
    }
    return 0;
}
