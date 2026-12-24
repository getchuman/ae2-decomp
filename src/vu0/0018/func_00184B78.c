#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }

s32 func_00184B78(s32 arg0, s32 arg1, s128 arg2) {
    void * temp_a0_2_5;
    s32 temp_v0;
    void * temp_a0_2;
    void *temp_a0;

    temp_a0_2_5 = arg0 + (arg1 * 0xDF0) + 0x1D0;
    temp_v0 = M2C_FIELD(temp_a0_2_5, u32 *, 0x48);
    M2C_FIELD(element_10((void *) (temp_a0_2_5), temp_v0), VecUnion *, 0xF0).v = arg2;
    M2C_FIELD(temp_a0_2_5, s32 *, 0x48) = (s32) (1 + temp_v0);
    return temp_v0;
    do { } while (0);
}
