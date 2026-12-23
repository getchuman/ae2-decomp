#include "common.h"
#include "m2c_macros.h"

s32 func_00342F70(void *);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00342F70_inline(void * a0) { return func_00342F70(a0); }

s32 func_0035D8F8(s32 arg0, s128 arg1, s32 arg2) {
    s32 temp_a0_2;
    void *temp_a1;

    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) << 5) + arg0), s128 *, 0x10) = arg1;
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) << 5) + arg0), s32 *, 0x24) = func_00342F70_inline(arg2);
    temp_a1 = arg0;
    temp_a1 += 4;
    temp_a0_2 = M2C_FIELD(temp_a1, s32 *, 0);
    M2C_FIELD(((temp_a0_2 << 5) + arg0), s32 *, 0x20) = arg2;
    M2C_FIELD(temp_a1, s32 *, 0) = (temp_a0_2 + 1);
    return (temp_a0_2 + 1);
}
