#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

s32 WinGetLocalMem(s32);
void func_0026A5B0(s32, s128, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0026A5B0_inline(s32 a0, s128 a1, s32 a2) { func_0026A5B0(a0, a1, a2); }

void func_0026A390(void *arg0, u16 arg1) {
    u8 sp[0x10];

    M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((u8 *)arg0 + 0), WinGetLocalMem((s32) sp)), TYPE_BY_VERSION(s8, s16) *, BY_VERSION(0x195, 0x1A8)) = (arg1 & 0xFFFF);
    if (!BY_VERSION(0xFF & (0xFFFF & arg1), arg1)) {
        func_0026A5B0_inline((s32) sp, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 3);
    }
}
