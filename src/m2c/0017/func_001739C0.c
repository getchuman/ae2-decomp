#include "common.h"
#include "m2c_macros.h"

void func_00173B20(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00173B20_inline(s32 a0, s32 a1) { func_00173B20(a0, a1); }

void func_001739C0(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0xF;
    do {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x16D0) + var_s1;
        var_s1 += 0x740;
        var_s0 -= 1;
        func_00173B20_inline(temp_a0, arg1);
    } while (var_s0 >= 0);
}
