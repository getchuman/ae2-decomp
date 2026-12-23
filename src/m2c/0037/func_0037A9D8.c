#include "common.h"

s128 func_00378FC0(s32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00378FC0_inline(s32 a0, s32 a1, s32 a2, s32 a3) { return func_00378FC0(a0, a1, a2, a3); }

s16 func_0037A9D8(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 value1;
    func_00378FC0_inline(4, arg0, ((arg1 << 0x18) | arg4 | (((0xFF & arg3) << 8) | (arg2 << 0x10))), (arg5 << 0x18) | arg6);
    return 0;
}
