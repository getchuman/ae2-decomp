#include "common.h"
#include "m2c_macros.h"

void func_002DA918(s64);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_002DA918_inline(s32 a0) { func_002DA918(a0); }
s64 func_003141C0(void *);
s32 func_00317D80(s32);
static inline s32 func_00317D80_inline(s32 a0) { return func_00317D80(a0); }
extern void *D_00535A80;

s16 func_00314228(s32 arg0) {
    s32 value3;
    s32 value2;
    s32 value1;
    s32 temp_a0_2;
    s32 temp_v1;
    void *temp_a0;

    if (func_00317D80_inline(arg0) != 0) {
        goto block_6;
    }
    temp_a0 = (M2C_FIELD(arg0, void **, 0x84));
    value3 = M2C_FIELD(temp_a0, s32 *, 0x70);
    temp_v1 = M2C_FIELD(temp_a0, s32 *, 0x74);
    if (value3 == temp_v1) {
        goto block_5;
    }
    if (5 == temp_v1) {
        goto block_5;
    }
    if (temp_v1 == 0xA) {
        goto block_5;
    } else {
        M2C_FIELD(temp_a0, s32 *, 0x70) = temp_v1;
    }
block_5:
block_6:
    value2 = M2C_FIELD(D_00535A80, s32 *, 0xC0);
    temp_a0_2 = value2;
    if (0xA == temp_a0_2) {
        goto block_11;
    } else {
        if (temp_a0_2 == 5) {
            goto block_11;
        }
        if (temp_a0_2 == 9) {
            goto block_11;
        }
        if (temp_a0_2 == 8) {
            goto block_11;
        }
        if (temp_a0_2 != 6) {
            goto block_14;
        }
    }
block_11:
    if (M2C_FIELD(arg0, s32 *, 0xC4) == 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, s128 *, 0x190) = 0;
    func_003141C0(arg0);
    return;
block_14:
    func_002DA918_inline(arg0);
    func_003141C0(arg0);
    return;
}
