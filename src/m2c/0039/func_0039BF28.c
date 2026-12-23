#include "common.h"
#include "m2c_macros.h"

s32 func_0039C500(s32, s32, void *, s32);

s32 func_0039C618(s32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_0039C618_inline(s32 a0, s32 a1, s32 a2, s32 a3) { return func_0039C618(a0, a1, a2, a3); }
void *func_0039BF28(s32 arg0, s32 arg1, s32 arg2) {
    s64 value1;
    s32 var_s0;

    var_s0 = arg0;
    if (M2C_FIELD(var_s0, u16 *, 0xC) & 0x100) {
        func_0039C618_inline(M2C_FIELD(var_s0, s32 *, 0x54), (s32) M2C_FIELD(var_s0, s16 *, 0xE), 0, 2);
    }
    M2C_FIELD(var_s0, u16 *, 0xC) = (u16) (0xEFFF & M2C_FIELD(var_s0, u16 *, 0xC));
    value1 = func_0039C500(M2C_FIELD(var_s0, s32 *, 0x54), (s32) M2C_FIELD(var_s0, s16 *, 0xE), arg1, arg2);
    return (s32) ((s64) (value1 << 0x20) >> 0x20);
}
