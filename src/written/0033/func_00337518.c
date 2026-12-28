#include "common.h"
#include "m2c_macros.h"

void func_0033A390(s32, s32);
s32 func_0033ABF8(s32, s32);

s128 func_00337518(s32 arg0, s32 arg1, s128 arg2) {
    func_0033A390(arg0, arg1);
    if (func_0033ABF8(arg0, arg1) & 1) {
        s32 v = M2C_FIELD(arg1, s32 *, 0x2D4);
        if (v == 1) goto done;
        if (v >= 2) goto done;
        if (!v) {
            if (M2C_FIELD(arg1, s32 *, 0x2B8) < 0) {
                M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
                M2C_FIELD(arg1, s32 *, 0x3C4) = 2;
            }
            /* Matching device: keep the final state store out of the branch delay slot. */
            __asm__ volatile("");
            M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
        }
    done:
        return 3;
    }
    return 0;
}
