#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern M2C_UNK D_004F98A0[];
typedef union { s128 v; s32 w[4]; } VecWords;

void func_00195760(s32 arg0, s32 arg1) {
    s64 h[2];
    union { s128 v; s32 w[4]; } v;
    copy_pair(h, (void *) arg0);
    if (func_00249F10((s32) h) == 1) {
        v.w[2] = arg1;
        v.w[0] = 0;
        v.w[1] = 0;
        v.w[3] = 0;
        func_0024B240((s32) h, M2C_FIELD((void *)D_004F98A0, s128 *, 0), 6, v.v);
    }
}
