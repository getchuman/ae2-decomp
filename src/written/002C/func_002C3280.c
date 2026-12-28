#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_002C32D0(void);

s128 func_002C3280(s32 id) {
    /* Matching device: keep the packed clamp after the prologue and its
     * operands live until both bounds have been applied. */
    register s32 minimum __asm__("$3") = 1;
    s32 maximum = 4;
    register s128 lower __asm__("$6");
    register s128 upper __asm__("$4");
    register s32 index __asm__("$2");
    s32 base;
    s32 group;

    __asm__ volatile("");
    lower = pmaxw(id, minimum);
    index = low_word(lower);
    upper = pminw(index, maximum);
    __asm__ volatile("" : : "r"(lower), "r"(maximum), "r"(upper));
    group = low_word(upper) < 3;
    base = func_002C32D0();
    return M2C_FIELD(base + ((group ^ 1) * 16), s128 *, 0);
}
