#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00199648(s32, s32);
s32 func_001B79C0(s32);
s128 func_0026FAD0(void);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0026FC20(s32);
void func_002707B0(s32, s32);
s32 func_00270BE0(s32, s32);
void func_00271000(s32, s32, f32);
s32 func_002711C0(void);
s32 func_002711F0(void);
void func_002863F0(void);
void func_00286500(s128, s128, f32, f32);
void func_002890A0(s32, s128, s128);
s128 func_0028ED58(s32);
void func_0029B688(s32, s128, f32);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_002AE690(s32, s32);
s32 func_002AFAE8(s32, s32);
void func_002BEBB8(s32, s32);

extern s32 D_003B2104[];
extern M2C_UNK D_003E01C0[];
extern s8 D_003E069A[];
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

void func_002BE2D0(s32 arg0) {
    /* Matching devices: keep the two action checks in a1 and finish
     * writing the target height before computing the final coordinate. */
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f0;
    f32 targetY;
    f32 amount;
    s128 temp_s0;
    s128 temp_v0;
    s128 temp_v0_6;
    s128 direction;
    s128 origin;
    s128 var_v0;
    register s32 initialAction __asm__("$5");
    s32 currentAction;
    register s32 endAction __asm__("$5");
    s32 action;
    f32 y;
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_s4;
    u32 actionIndex;
    f32 zero;

    var_s4 = 0;
    temp_s3 = func_002711C0();
    amount = 0.0f;
    initialAction = M2C_MEMBER(arg0, s32 *, 0x510);
    actionIndex = initialAction - 0xF;
    if (!(actionIndex < 3U || initialAction == 0xA9 || initialAction == 0xAA)) {
        if (initialAction != 0xAB) {
            goto block_5;
        }
    }
    var_s4 = 1;
block_5:
    if (M2C_MEMBER(arg0, s8 *, 0x372) == 0) {
        func_00199648(-1, 1);
    }
    temp_f1 = D_00535944;
    if (temp_f1 > 0.0f && D_00535959 != 0) {
        M2C_MEMBER(arg0, s8 *, 0xD92) = 1;
        goto block_13;
    }
    if (temp_f1 == 0.0f) {
        M2C_MEMBER(arg0, s8 *, 0xD92) = 0;
    }
block_13:
    if (M2C_MEMBER(arg0, s8 *, 0xD92) != 0) {
        amount = D_00535944;
    }
    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x364);
    if (temp_v1 != 9) {
        if ((u32) (temp_v1 - 0x11) < 2U) {
            if (func_002711C0() != 0) {
                func_002707B0(0, arg0);
            }
            if (func_002711F0() == 0) {
                return;
            }
            func_00270BE0(0, arg0);
            return;
        }
        if (M2C_MEMBER((void *)D_003E01C0, s32 *, 0) & 2) {
            initialAction = M2C_MEMBER(arg0, s32 *, 0x510);
            if (initialAction == 0xA7) {
                goto block_25;
            }
            var_v0 = (s128) 0;
            if (initialAction != 0xAA) {
                goto block_29;
            }
        }
    block_25:
        if (M2C_MEMBER((void *)D_003E01C0, s32 *, 4) & 4) {
            func_002BEBB8(arg0, -1);
            if (M2C_MEMBER(arg0, s8 *, 0xDA8) != 2) {
                goto block_28;
            }
            func_002863F0();
        }
    block_28:
        var_v0 = (s128) 0;
    block_29:
        M2C_MEMBER(arg0, s8 *, 0xD91) = 0;
        M2C_MEMBER(arg0, s128 *, 0xD80) = var_v0;
        M2C_MEMBER(arg0, s8 *, 0xD90) = 0;
        origin = M2C_MEMBER(arg0, s128 *, 0x680);
        direction = M2C_MEMBER(arg0, s128 *, 0x8E0);
        if (temp_s3 != 0) {
            direction = func_0026FC20(-1);
            var_f0 = 3.9999998f;
            temp_v0 = (s128) 0;
            if (var_s4 == 0) {
                var_f0 = 12.9999991f;
            }
            origin = vec_add_xyz(vec_add_xyz(M2C_MEMBER(arg0, s128 *, 0x8A0), pcpyld(pcpyud(temp_v0, temp_v0), pextlw(var_f0, temp_v0))), vec_scale(direction, 2.9999998f));
            M2C_MEMBER(arg0, s128 *, 0xD80) = vec_add_xyz(origin, vec_scale(direction, 100.0f));
            if (amount == 0.0f) {
                goto block_34;
            }
            M2C_MEMBER(arg0, s8 *, 0xD90) = 1;
        }
    block_34:
        zero = 0.0f;
        currentAction = M2C_MEMBER(arg0, s32 *, 0x510);
        if (!(amount == zero || currentAction == 0xA6 || currentAction == 0xA9 || currentAction == 0xA7 || currentAction == 0xAA || currentAction == 0xA8 || currentAction == 0xAB)) {
            action = 0xA6;
            if (var_s4) action = 0xA9;
            func_0029BDD8(arg0, action, 1, 2, 2.0f);
            func_0029BBC8(arg0, 0x1F);
            M2C_MEMBER(arg0, f32 *, 0xD94) = zero;
            if (temp_s3 == 0) {
                M2C_MEMBER(arg0, s128 *, 0xBE0) = vec_normalize(vec_mul(M2C_MEMBER((void *)D_004D5320, s128 *, 0), vec_set(-1.0f, 1.0f, -1.0f, 1.0f)));
            }
            M2C_MEMBER(arg0, s32 *, 0xD98) = 0;
            func_002863F0();
            func_001B79C0(0x830);
        }
        if (!((u32) (M2C_MEMBER(arg0, s32 *, 0x510) - 0xA6) < 2U || M2C_MEMBER(arg0, s32 *, 0x510) == 0xA9)) {
            if (M2C_MEMBER(arg0, s32 *, 0x510) != 0xAA) {
                goto block_86;
            }
        }
        M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F0) * 0.94f);
        M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F8) * 0.94f);
        temp_a2 = M2C_MEMBER((void *)D_003E01C0, s32 *, 0) & 2;
        M2C_MEMBER(arg0, f32 *, 0x570) = (f32) (M2C_MEMBER(arg0, f32 *, 0x570) * 0.8f);
        M2C_MEMBER(arg0, f32 *, 0x578) = (f32) (M2C_MEMBER(arg0, f32 *, 0x578) * 0.8f);
        if (!(temp_s3 != 0 || amount != M2C_MEMBER(arg0, f32 *, 0xD94))) {
            M2C_MEMBER(arg0, s128 *, 0xBE0) = vec_normalize(vec_mul(M2C_MEMBER((void *)D_004D5320, s128 *, 0), vec_set(-1.0f, 1.0f, -1.0f, 1.0f)));
        }
        temp_v0_4 = M2C_MEMBER(arg0, s32 *, 0xD98) + 1;
        M2C_MEMBER(arg0, s32 *, 0xD98) = temp_v0_4;
        if (temp_v0_4 >= 0xD) {
            if (M2C_MEMBER(arg0, s32 *, 0x510) != 0xA6) {
                if (temp_a2 != 0 || M2C_MEMBER(arg0, s32 *, 0x510) != 0xAA) {
                    goto block_56;
                }
            }
            func_0029BC90(arg0, 0xA7, 0, 1.0f);
            goto block_60;
        block_56:
            if (M2C_MEMBER(arg0, s32 *, 0x510) != 0xA9) {
                if (temp_a2 == 0 || M2C_MEMBER(arg0, s32 *, 0x510) != 0xA7) {
                    goto block_60;
                }
            }
            func_0029BC90(arg0, 0xAA, 0, 1.0f);
        }
    block_60:
        temp_f0 = M2C_MEMBER(arg0, f32 *, 0xD94);
        if (temp_f0 < amount) {
            M2C_MEMBER(arg0, f32 *, 0xD94) = amount;
            M2C_MEMBER(arg0, s32 *, 0xD9C) = 0;
            goto block_65;
        }
        if (amount < temp_f0) {
            M2C_MEMBER(arg0, s32 *, 0xD9C) = (s32) (M2C_MEMBER(arg0, s32 *, 0xD9C) + 1);
        }
    block_65:
        if (M2C_MEMBER(arg0, s8 *, 0xDA8) == 2 && D_003E069A[0] > 0) {
            func_00286500(func_0026FAD0(), direction, 0.13962633f, 250.0f);
        }
        if (amount == 0.0f) {
            if (M2C_MEMBER(arg0, s32 *, 0xD9C) >= 7) {
                endAction = M2C_MEMBER(arg0, s32 *, 0x510);
                if (endAction == 0xA7 || endAction == 0xAA) {
                    goto block_76;
                }
                goto block_74;
            }
            endAction = M2C_MEMBER(arg0, s32 *, 0x510);
        block_74:
            if (endAction != 0xA6) {
                if (endAction != 0xA9) {
                    goto block_80;
                }
            }
        block_76:
            actionIndex = endAction - 0xA9;
            if (actionIndex < 2U) {
                func_002AFAE8(arg0, 0);
                goto block_84;
            }
            func_002AE690(arg0, 5);
            goto block_84;
        block_80:
            if (endAction == 0xAA) {
                func_0029BDD8(arg0, 0xAB, 1, 0, 1.0f);
                goto block_83;
            }
            func_0029BDD8(arg0, 0xA8, 1, 0, 1.0f);
        block_83:
            func_0029BBC8(arg0, 0x20);
            M2C_MEMBER(arg0, s32 *, 0xDA0) = 0;
        }
    block_84:
        if (temp_s3 == 0) {
            func_0029B688(arg0, M2C_MEMBER(arg0, s128 *, 0xBE0), 0.05235987f);
            goto block_90;
        block_86:
            M2C_MEMBER(arg0, s32 *, 0xD98) = 0;
            if (M2C_MEMBER(arg0, s32 *, 0x510) == 0xA8) {
                goto block_93;
            }
            if (M2C_MEMBER(arg0, s32 *, 0x510) == 0xAB) {
                goto block_91;
            }
            if (vec_is_zero(func_0028ED58(2)) == 0) {
                goto block_90;
            }
            func_002863F0();
        }
    block_90:
    block_91:
        if (M2C_MEMBER(arg0, s32 *, 0x510) != 0xA8) {
            actionIndex = 0xAB;
            if (M2C_MEMBER(arg0, s32 *, 0x510) != actionIndex) {
                actionIndex = M2C_MEMBER(arg0, s32 *, 0x510) - 0xA6;
                actionIndex = M2C_MEMBER(arg0, s32 *, 0x510) - 0xA6;
                goto block_101;
            }
        }
    block_93:
        temp_v0_5 = M2C_MEMBER(arg0, s32 *, 0xDA0) + 1;
        M2C_MEMBER(arg0, s32 *, 0xDA0) = temp_v0_5;
        M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F0) * 0.94f);
        M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F8) * 0.94f);
        if (temp_v0_5 == 4) {
            func_002890A0((s32) M2C_MEMBER(arg0, s8 *, 0xDA8), origin, direction);
            func_001B79C0(0x831);
        }
        if (M2C_MEMBER(arg0, s8 *, 0x538) != 0) {
            if (M2C_MEMBER(arg0, s32 *, 0x510) == 0xAB) {
                func_002AFAE8(arg0, 4);
                goto block_99;
            }
            func_002AE690(arg0, 4);
            block_99: ;
        }
        actionIndex = M2C_MEMBER(arg0, s32 *, 0x510) - 0xA6;
    block_101:
        if (actionIndex < 6U) {
            M2C_MEMBER(arg0, s32 *, 0xFE4) = 0;
            if (temp_s3 != 0) {
                goto block_109;
            }
            M2C_MEMBER(arg0, f32 *, 0xD80) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8A0) + (M2C_MEMBER(arg0, f32 *, 0x8E0) * 100.0f));
            y = M2C_MEMBER(arg0, f32 *, 0x8A4);
            if (var_s4 != 0) {
                targetY = y + 1.9999999f;
                goto block_107;
            }
            targetY = y + 10.0f;
        block_107:
            M2C_MEMBER(arg0, f32 *, 0xD84) = targetY;
            __asm__ volatile("" : : : "memory");
            M2C_MEMBER(arg0, f32 *, 0xD8C) = 1.0f;
            M2C_MEMBER(arg0, f32 *, 0xD88) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8A8) + (M2C_MEMBER(arg0, f32 *, 0x8E8) * 100.0f));
        }
        if (temp_s3 != 0) {
        block_109:
            temp_s0 = func_0026FB60(-1);
            temp_v0_6 = vec_sub(temp_s0, func_0026FB20(-1));
            func_0029B688(arg0, vec_normalize(pcpyld(pcpyud(temp_v0_6, temp_v0_6), pextlw(0.0f, temp_v0_6))), 0.3490658f);
        }
        if (D_003B2104[0] != 0) {
            return;
        }
        if (!(func_002711C0() != 0 || !(M2C_MEMBER((void *)D_003E01C0, s32 *, 4) & 0x100))) {
            if (amount == 0.0f) {
                goto block_115;
            }
        }
        if (M2C_MEMBER(arg0, s8 *, 0xD92) == 0) {
            return;
        }
    block_115:
        if (func_002711C0() != 0) {
            return;
        }
        func_002707B0(1, arg0);
        func_00271000(0, 0, 0.0f);
        M2C_MEMBER(arg0, s32 *, 0xFF4) = 0;
    }
    return;
}
