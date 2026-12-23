#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00516A30[];

s32 func_00221FE8(s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00221FE8_inline(s32 a0, s32 a1, s32 a2) { return func_00221FE8(a0, a1, a2); }
void func_00222848(s32 arg0, s64 arg1) {
    s16 value1;
    u32 var_s0;

    M2C_FIELD(func_00221FE8_inline(arg0, (D_00516A30), 0x2FA), s16 *, 0x2F2) = (s16) arg1;
    var_s0 &= 0xFFFF;
}
