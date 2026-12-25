#include "common.h"
#include "m2c_macros.h"

void func_00100528(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00100528_inline(s32 a0) { func_00100528(a0); }
s32 func_001FEE58(s32) __attribute__((pure));
static inline s32 func_001FEE58_inline(s32 a0) { return func_001FEE58(a0); }

s8 func_00124888(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_001FEE58_inline(arg0);
    M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0x20;
    M2C_FIELD(temp_v0, s128 *, 0) = 0;
    func_00100528_inline(arg0);
    return 1;
}
