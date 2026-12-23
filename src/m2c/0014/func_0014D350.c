#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00137AE0_inline(s32 a0, s32 a1) { func_00137AE0(a0, a1); }
void func_00137CD0(s32, s128, s32);
static inline void func_00137CD0_inline(s32 a0, s128 a1, s32 a2) { func_00137CD0(a0, a1, a2); }
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s32 func_0013D1E0(s32);
static inline s32 func_0013D1E0_inline(s32 a0) { return func_0013D1E0(a0); }
void func_0014D628(s32, s32, s32);
void func_0017CA68(s32, s32);

f32 func_0014D350(s32 arg0) {
    u32 value3;
    s32 value1;
    s128 value2;
    s32 temp_v1;
    s32 temp_s1;

    value1 = M2C_FIELD(arg0, s32 *, 0);
    temp_s1 = value1;
    if (func_0013D1E0_inline(temp_s1) == 0) {
        goto block_3;
    }
    func_0017CA68((arg0 + 4), 5);
    return;
block_3:
    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v1 == 1) {
        goto block_14;
    }
    if (temp_v1 < 2) {
        goto block_6;
    } else {
        goto block_11;
    }
block_6:
    if (0 != temp_v1) {
        goto block_9;
    }
    goto block_13;
block_9:
    return;
block_11:
    if (2 == temp_v1) {
        goto block_18;
    }
    return;
block_13:
    func_00137CD0_inline(temp_s1, (M2C_FIELD(arg0, s128 *, 0x330)), 1);
    func_00137DC8(temp_s1, 0x2C);
    M2C_FIELD(arg0, s32 *, 8) = (1 + M2C_FIELD(arg0, u32 *, 8));
    return;
block_14:
    if (func_00137DF0(temp_s1) == 0) {
        goto block_20;
    }
    func_00137AE0_inline(temp_s1, M2C_FIELD(arg0, s32 *, 0x3B8));
    func_0014D628(arg0, 4, 0);
    value3 = M2C_FIELD(arg0, u32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = (1 + value3);
    return;
block_18:
    if (func_00137DE8(temp_s1) != 0) {
        goto block_20;
    }
    func_0017CA68(arg0 + 4, 3);
block_20:
    return;
}
