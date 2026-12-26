#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00338F00(s32, s32);
void func_0033A368(s32, s32);
s32 func_0033A3B8(s32, s32);

s128 func_0033DBC8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v1;
    /* Matching device: use v0 for both state comparisons. */
    register s32 first __asm__("$2");

    func_0033A368(arg0, arg1);
    first = func_0033A3B8(arg0, arg1) & 2;
    if (first) {
        first = 1;
        temp_v1 = M2C_FIELD(arg1, s32 *, 0x2F8);
        if (temp_v1 == first) {
            if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x80) {
                M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
                func_00338F00(arg0, arg1);
            } else if (!(M2C_FIELD(arg1, s32 *, 0x2BC) & 1) || (M2C_FIELD(arg1, s32 *, 0x2D0) == 0)) {
                M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
            }
        } else if (temp_v1 == 2) {
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
            func_00338F00(arg0, arg1);
        }
    }
    return 0;
}
