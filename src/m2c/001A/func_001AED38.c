#include "common.h"
#include "m2c_macros.h"

f32 func_001BD340(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline f32 func_001BD340_inline(s32 a0, s32 a1) { return func_001BD340(a0, a1); }
u8 func_001BD358(s32, f32);
extern s32 D_003E0678[];

s8 func_001AED38(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = func_001BD358(arg0, func_001BD340_inline(arg0, arg1));
    if (D_003E0678[0] < arg0) {
        goto block_2;
    } else {
        M2C_FIELD(arg1, s32 *, 0x10) = (1 + M2C_FIELD(arg1, s32 *, 0x10));
    }
block_2:
    if (temp_a0 != 0) {
        goto block_5;
    }
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) (M2C_FIELD(arg1, s32 *, 0x20) + 1);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) + 1);
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) (M2C_FIELD(arg1, s32 *, 0x28) + 1);
    goto block_12;
block_5:
    if (temp_a0 == 1) {
        goto block_7;
    }
    goto block_9;
block_7:
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) + 1);
    M2C_FIELD(arg1, s32 *, 0x28) = (M2C_FIELD(arg1, s32 *, 0x28) + 1);
    return;
block_9:
    if (temp_a0 != 2) {
        goto block_13;
    }
    M2C_FIELD(arg1, s32 *, 0x28) = (M2C_FIELD(arg1, s32 *, 0x28) + 1);
block_12:
block_13:
    return;
}
