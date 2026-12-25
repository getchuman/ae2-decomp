#include "common.h"
#include "m2c_macros.h"

s32 func_002919B0(s128, s128, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_002919B0_inline(s128 a0, s128 a1, s32 a2, s32 a3) { return func_002919B0(a0, a1, a2, a3); }
s16 func_00291ED8(s128, s128);
static inline u32 func_00291ED8_inline(s128 a0, s128 a1) { return func_00291ED8(a0, a1); }
extern s32 D_003E0668[];
extern s32 D_00536344;

s64 func_00191BF8(s128 arg0, s128 arg1, s32 arg2, s32 arg3) {
    void *t0;

    void *base_D_003E0668 = D_003E0668;
    if (((*((u32 *) base_D_003E0668)) != 0) || (func_00291ED8_inline(arg0, arg1) != 0)) {
        return 0;
    } else {
    }
    t0 = D_00536344 + (4 * arg2);
    if (!(M2C_FIELD(t0, s32 *, 0) >= arg3)) {
        return 0;
    } else {
        func_002919B0_inline(arg0, arg1, 1, 0xA);
        return -1;
    }
}
