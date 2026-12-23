#include "common.h"
#include "m2c_macros.h"

s32 func_00187510(s32, s32, u32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00187510_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) { return func_00187510(a0, a1, a2, a3, a4, a5); }
u8 func_001880E0(s32, s32, s32, s32, s32);
static inline s32 func_001880E0_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { return func_001880E0(a0, a1, a2, a3, a4); }
extern M2C_UNK D_00537CD8[];

void func_001882A0(s32 arg0, u32 arg1, void *arg2, s32 arg3, s32 arg4) {
    void *temp_v0;
    void *base_D_00537CD8;
    u32 temp_s0;

    temp_s0 = (arg1 << 5) + (func_001880E0_inline(arg0, arg1, arg2, arg3, arg4) + 0x20);
    base_D_00537CD8 = D_00537CD8;
    temp_v0 = func_00187510_inline((s32) (base_D_00537CD8 + (0x90 * arg0)), arg2, M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x14), arg3, arg4);
    M2C_FIELD(temp_v0, u32 *, 0x114) = M2C_FIELD(temp_s0, s32 *, 0x18);
    M2C_FIELD(temp_v0, s32 *, 0x110) = 2;
    return;
}
