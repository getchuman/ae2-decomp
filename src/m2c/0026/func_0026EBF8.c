#include "common.h"
#include "m2c_macros.h"

s16 func_0026EBB8(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s16 func_0026EBB8_inline(s32 a0, s32 a1) { return func_0026EBB8(a0, a1); }
extern M2C_UNK D_005D65B0[];

void func_0026EBF8(s32 arg0) {
    s8 value4;
    s8 value3;
    u32 value2;
    s8 value1;
    s8 *var_s1;
    s32 var_s0;
    s32 var_s2;

    var_s0 = 0;
    var_s1 = (void *)D_005D65B0;
    var_s2 = arg0;
    do {
        value4 = M2C_FIELD(var_s1, s8 *, 0);
        var_s1 = (s8 *)((u8 *)var_s1 + 0x50);
        value2 = value4;
        value1 = value2;
        if (value1 != 0) {
            func_0026EBB8_inline(var_s0, var_s2 & 1);
        }
        var_s0 += 1;
    } while (var_s0 < 2);
}
