#include "common.h"

s16 func_003A4370(s32, s32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_003A4370_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { return func_003A4370(a0, a1, a2, a3, a4); }

void func_003A45B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003A4370_inline(arg0, arg1, arg2, arg3, 0);
}
