#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 WinGetLocalMem(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }

s32 func_00235FD8(s32 arg0) {
    s64 h[2];
    s32 r;
    copy_pair(h, (void *) arg0);
    if (func_00249F10((s32) h) == 0) return 0;
    r = WinGetLocalMem((s32) h);
    if ((M2C_FIELD(r, s64 *, 0x178) & 0xFFFFFFFF00000000LL) == 0x1000100000000LL && func_00249F10(r + 0x190) != 0) return r + 0x170;
    return 0;
}
