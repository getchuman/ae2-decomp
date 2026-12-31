#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void monkey_resist(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void monkey_resist_inline(s32 a0) { monkey_resist(a0); }
s32 func_001FEE58(s32) __attribute__((pure));
static inline s32 func_001FEE58_inline(s32 a0) { return func_001FEE58(a0); }

s8 monkey_attract_start(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_001FEE58_inline(arg0);
    M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x14) = FRAMES_DOWN(0x20);
    M2C_FIELD(temp_v0, s128 *, 0) = 0;
    monkey_resist_inline(arg0);
    return 1;
}
