#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_DF0(void *base, s32 i) { return (u8 *) base + i * 0xDF0; }

void func_00184BB0(s32 arg0, s32 arg1, s128 arg2) {
    M2C_FIELD(element_DF0((void *) (arg0), arg1), s128 *, 0x290) = arg2;
}
