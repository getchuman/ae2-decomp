#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00345208(s32, s32, s32, f32);
static inline void func_00345208_inline(s32 a0, s32 a1, s32 a2, f32 a3) { func_00345208(a0, a1, a2, a3); }

void func_0033BE60(s32 arg0, s32 arg1) {
    /* Matching device: preserve argument registers across the flag tests. */
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    s32 one;
    s128 value;
    register s32 mask __asm__("$4");
    temp_a3 = M2C_FIELD(arg1, s32 *, 0x2B8);
    mask = 0x04000000;
    if (temp_a3 >= 0) {
        __asm__("" : "+r"(mask));
        if (!(M2C_FIELD(arg1, s32 *, 0x2C0) & 0x800000)) {
            return;
        }
    }
    one = 1;
    temp_a2 = 3;
    value = M2C_FIELD(arg1, s128 *, 0x270);
    __asm__("" : "+r"(mask) : "r"(temp_a2), "r"(one));
    if (!(temp_a3 & mask)) {
        temp_a2 = one;
    }
    if (vec_is_nonzero(value) == 0) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2B4) & 8)) {
            goto block_8;
        }
    }
    func_00345208_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x2EC), temp_a2, 0.0f);
    goto block_9;
block_8:
    func_00345208_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x2EC), temp_a2, 1.0f);
block_9:
    if (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x10000) {
        func_00345208_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x2EC), 3, 1.0f);
    }
    return;
}
