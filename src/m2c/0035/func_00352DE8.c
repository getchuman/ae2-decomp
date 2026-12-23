#include "common.h"
#include "m2c_macros.h"

void *func_00352DE0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00352DE0_inline(s32 a0) { func_00352DE0(a0); }
extern s32 D_00536754;
extern M2C_UNK D_00601330[];

s32 func_00352DE8(s32 arg0) {
    void *base_D_00601330;
    void *temp_a2;
    s32 value1;
    s32 temp_a0;

    if (arg0 != -1) {
        func_00352DE0_inline(arg0);
    } else {
        goto block_2;
    }
block_2:
    temp_a0 = (D_00536754 * 0x9C);
    temp_a0 += 0x10;
    base_D_00601330 = D_00601330;
    temp_a2 = (base_D_00601330 + 8);
    temp_a2 += temp_a0;
    M2C_FIELD(temp_a2, s32 *, 0) = (M2C_FIELD(temp_a2, s32 *, 0) + 1);
    value1 = M2C_FIELD(((((M2C_FIELD((temp_a0 + base_D_00601330), s32 *, 0)) + (D_00536754 * 0x27)) * 4) + base_D_00601330), s32 *, 0);
    return value1;
}
