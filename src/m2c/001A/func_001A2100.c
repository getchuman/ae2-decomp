#include "common.h"

void func_001A20C0(s32, s32, s32);
void func_0039C8A0(s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0039C8A0_inline(s32 a0, s32 a1, s32 a2) { func_0039C8A0(a0, a1, a2); }

void func_001A2100(s32 arg0, s32 arg1) {
    func_0039C8A0_inline(arg0 & 0xFFFF, (s32) func_001A20C0, arg1);
    return;
}
