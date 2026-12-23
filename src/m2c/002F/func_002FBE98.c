#include "common.h"
#include "m2c_macros.h"

s32 func_002FB100(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_002FB100_inline(s32 a0, s32 a1) { return func_002FB100(a0, a1); }

void func_002FBE98(void *arg0) {
    s32 var_a0;
    s32 var_v0;

    var_a0 = func_002FB100_inline(M2C_FIELD(arg0, s32 *, 0), 0);
    if (var_a0 <= 0) {
        var_a0 = 1;
        var_v0 = (M2C_FIELD(arg0, s32 *, 0x720));
        var_v0 |= 1;
        M2C_FIELD(arg0, s32 *, 0x720) = var_v0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x720) = (~1 & (M2C_FIELD(arg0, s32 *, 0x720)));
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_a0;
}
