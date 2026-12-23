#include "common.h"

void func_00139C28(s32, s32);
void func_00139D58(s32, s128, s32, s32, s32, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00139D58_inline(s32 a0, s128 a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6) { func_00139D58(a0, a1, a2, a3, a4, a5, a6); }

void func_0013EB08(s32 arg0, s128 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2) {

    if (fparg2 != 0.0f) {
        goto block_2;
    }
    func_00139D58_inline((arg0 + 0x2A0), arg1, arg2, arg3, 0, fparg0, fparg1);
    goto block_3;
block_2:
    func_00139D58_inline((arg0 + 0x2A0), arg1, arg2, arg3, 1, fparg2, 0.0f);
block_3:
    func_00139C28((arg0 + 0x2A0), arg4);
    return;
}
