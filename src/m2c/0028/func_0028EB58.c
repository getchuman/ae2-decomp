#include "common.h"
#include "m2c_macros.h"

s128 func_00286E90(s32, s32, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_00286E90_inline(s32 a0, s32 a1, s128 a2) { return func_00286E90(a0, a1, a2); }
extern M2C_UNK D_005D9F90[];

s128 func_0028EB58(void *arg0) {
    s8 value3;
    s16 value2;
    u8 value1;
    void *base_D_005D9F90 = D_005D9F90;
    u32 var_s1;
    s32 var_s2;
    void *var_s0;

    var_s0 = base_D_005D9F90 + 0x218;
    var_s1 = base_D_005D9F90;
    var_s2 = 0;
loop_1:
    value3 = M2C_FIELD(var_s0, u8 *, 0);
    value2 = (value3);
    var_s0 += 0x400;
    if (value2 == 0) {
        goto block_3;
    } else {
        func_00286E90_inline((s32) var_s1, arg0, 0);
    }
block_3:
    var_s2 += 1;
    var_s1 = (u8 *)((s8 *)var_s1 + 0x400);
    if (8 > var_s2) {
        goto loop_1;
    } else {
        return 0;
    }
}
