#include "common.h"
#include "m2c_macros.h"

void func_00221A20(s32, u32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00221A20_inline(s32 a0, s32 a1) { func_00221A20(a0, a1); }
extern M2C_UNK D_00554D40[];

void func_00215560(void) {
    void *base_D_00554D40;
    s32 var_s1;
    void *var_s0;
    void *var_a0;

    var_s1 = 9;
    base_D_00554D40 = D_00554D40;
    var_s0 = base_D_00554D40 + 4;
    M2C_FIELD(base_D_00554D40, u32 *, 0) = 0;
    var_a0 = var_s0;
loop_1:
    var_s1 -= 1;
    func_00221A20_inline((s32) var_s0, 0x24);
    var_s0 += 0x24;
    if (var_s1 >= 0) {
        goto loop_1;
    }
    return;
}
