#include "common.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 func_0024B240(s32, s128, s32, s128);
s32 func_0024CAA8(s32);
extern s128 D_005191C0;

void func_002384C0(s32 arg0, s32 arg1) {
    u8 sp[0x10];

    copy_pair(sp, arg0);
    func_0024B240((s32) sp, D_005191C0, 4, 0);
    func_0024CAA8((s32) sp);
}
