#include "common.h"
#include "m2c_macros.h"
s32 func_001429B0(s32);
s128 func_00142B98(s32);

s32 func_001440A8(s32 actor, s32 step, s32 dir) {
    /* Keep direction in s0 and update the index in the return register. */
    register s32 forward __asm__("$16") = dir;
    s32 reduced;
    register s32 index __asm__("$2");
    s32 even;
    s32 wrapped;

    index = func_001429B0(actor);
    {
        s32 plus = index + step;
        index = index - step;

        /* Matching device. The direction test retains an XOR with zero, as in func_00138F50. */
        __asm__("xori %0,%0,0" : "+r"(forward));
        index = !forward ? index : plus;
    }
    M2C_FIELD(actor, s32 *, 0x3C0) = index;
    if (index < 0) {
        M2C_FIELD(actor, s32 *, 0x3C0) = (s32) (8 + index);
    }
    wrapped = M2C_FIELD(actor, s32 *, 0x3C0);
    reduced = wrapped - 8;
    if (wrapped >= 8) {
        M2C_FIELD(actor, s32 *, 0x3C0) = reduced;
        wrapped = reduced;
    }
    even = wrapped & (~1);
    M2C_FIELD(actor, s32 *, 0x3C0) = even;
    M2C_FIELD(actor, s128 *, 0x3B0) = func_00142B98(even);
    return M2C_FIELD(actor, s32 *, 0x3C0);
}
