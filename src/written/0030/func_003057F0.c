#include "common.h"
#include "m2c_macros.h"

void func_0033A368(s32, s32);
s32 func_0033A3B8(s32, s32);

s128 func_003057F0(s32 arg0, s32 arg1, s128 arg2) {
    func_0033A368(arg0, arg1);
    if (1 & func_0033A3B8(arg0, arg1)) {
        /* Matching device: keep the state in v0 for the switch comparisons. */
        register int state __asm__("$2") = M2C_FIELD(arg1, s32 *, 0x2D0);
        if (state == 1) goto done;
        if (state < 2) {
            if (state) return 0;
            M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
            M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
        } else return 0;
done:
        return 0;
    }
    return 0;
}
