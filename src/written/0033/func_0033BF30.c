#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00345208(s32, s32, s32, f32);
static inline void func_00345208_inline(s32 a0, s32 a1, s32 a2, f32 a3) { func_00345208(a0, a1, a2, a3); }
void func_00345398(s32, f32);
f32 func_003453C0(s32);
f32 func_003453E8(s32);
s32 func_00345470(s32);

void func_0033BF30(s32 arg0, s32 arg1) {
    f32 temp_f20;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    /* matching device: keep the mode and restore flag live across both checks. */
    register s32 mode __asm__("$18");
    register s32 restore __asm__("$21");
    s32 var_v0;
    register s32 flags;
    /* matching device: load the mask in v1 alongside the flags. */
    register s32 mask __asm__("$3");
    mode = 0;
    restore = 0;
    if (M2C_FIELD(arg1, s32 *, 0x2B8) >= 0) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2C0) & 0x800000)) {
            return;
        }
    }
    temp_f20 = func_003453C0(M2C_FIELD(arg1, s32 *, 0x260));
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x2CC);
    if (temp_a1 & 0x80) {
        if ((M2C_FIELD(arg1, s32 *, 0x2C0) & 0x01000000) && M2C_FIELD(arg1, s32 *, 0x2EC) == 1) {
            M2C_FIELD(arg1, s32 *, 0x2EC) = 0;
        }
        mode = (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000) ? 3 : 1;
        if (temp_f20 == 0.0f) {
            var_v0 = (M2C_FIELD(arg1, s32 *, 0x2B4) & ~0x80) | 0x100;
            goto block_10;
        }
        restore = 1;
        flags = M2C_FIELD(arg1, s32 *, 0x2B4);
        mask = ~0x100;
        var_v0 = flags & mask;
    block_10:
        M2C_FIELD(arg1, s32 *, 0x2B4) = var_v0;
    }
    if (temp_a1 & 0x8000) {
        mode = 1;
        if (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x01000000) {
            mode = 3;
            if (M2C_FIELD(arg1, s32 *, 0x2EC) != 0) {
                goto block_16;
            }
            M2C_FIELD(arg1, s32 *, 0x2EC) = 1;
            goto block_16;
        }
        restore = 1;
    }
block_16:
    if (!(!(temp_a1 & 0x800) || !(M2C_FIELD(arg1, s32 *, 0x2C0) & 0x20000))) {
        temp_s0 = (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000)) ? 1 : 2;
        if (!(func_00345470(M2C_FIELD(arg1, s32 *, 0x260)) & temp_s0)) {
            if (temp_f20 != 0.0f) {
                mode = 0;
                goto block_23;
            }
        }
        mode = (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000) ? 3 : 1;
        goto block_24;
    block_23:
        restore = 0;
    }
block_24:
    if (mode == 0) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2C0) & 0x20000)) {
            goto block_37;
        }
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000;
        temp_s0_2 = (temp_v0 == 0) ? 1 : 2;
        temp_s2 = 3;
        if (temp_v0 == 0) {
            temp_s2 = 1;
        }
        if (!(func_00345470(M2C_FIELD(arg1, s32 *, 0x260)) & temp_s0_2)) {
            goto block_37;
        }
        func_00345208_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x2EC), temp_s2, 0.0f);
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x3B4) & 0x10) {
        M2C_FIELD(arg1, s32 *, 0x2EC) = 1;
    }
    func_00345208_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x2EC), mode, 1.0f);
    if (restore != 0) {
        func_00345398(M2C_FIELD(arg1, s32 *, 0x260), temp_f20);
    }
    if (M2C_FIELD(arg1, s32 *, 0x3B4) & 0x20) {
        func_00345398(M2C_FIELD(arg1, s32 *, 0x260), func_003453E8(M2C_FIELD(arg1, s32 *, 0x260)));
        block_37: ;
    }
    return;
}
