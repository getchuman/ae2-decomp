#include "common.h"

s32 func_0034BE40(s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_0034BE40_inline(s128 a0) { return func_0034BE40(a0); }
void func_0034C0C8(s32, s64);
static inline void func_0034C0C8_inline(s32 a0, s32 a1) { func_0034C0C8(a0, a1); }

void func_002C6680(s128 arg0, s32 arg1) {
    func_0034C0C8_inline(func_0034BE40_inline(arg0), arg1 << 0x10);
}
