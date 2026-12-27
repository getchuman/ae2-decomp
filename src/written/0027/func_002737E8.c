#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_0019B358(s32);
s128 func_001B79C0(s32);
s32 func_0026F938(void);
void func_00271000(s32, s32, f32);
s32 func_00271098(void);
s32 func_002C3258(s32);

extern s32 D_003B2104[];
extern M2C_UNK D_003E01C0[];
typedef struct { u8 p0[0x8]; s32 f8; s32 fC; } T004D08F0;
extern T004D08F0 D_004D08F0;

void func_002737E8(s32 arg0) {
    /* Matching device: preserve the angle registers and keep the flag and
     * frame count in v1 on disjoint paths. Empty operands keep the count
     * comparison and decrement in the original delay slots. */
    f32 start;
    register f32 pi __asm__("$f1");
    f32 temp_f0;
    register f32 adjusted __asm__("$f0");
    f32 weight;
    f32 turn;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 target;
    f32 threshold;
    f32 angle;
    s32 temp_a0;
    register s32 frames __asm__("$3");

    temp_a0 = func_002C3258(0);
    if (D_003B2104[0] != 0) {
        frames = M2C_MEMBER(arg0, s32 *, 0x240);
    } else if (M2C_MEMBER(temp_a0, s8 *, 0x372) == 0) {
        if (M2C_MEMBER((void *)D_003E01C0, s32 *, 4) & 0x400) {
            if (func_0026F938() == D_004D08F0.f8) {
                goto block_14;
            }
            if (func_0026F938() != D_004D08F0.fC) {
                func_0019B358(0);
            } else {
            block_14:
                if (M2C_MEMBER((void *)D_003E01C0, f32 *, 0x30) >= 1.0f) {
                    if (func_00271098() < 0x14) {
                        func_00271000(0, 0x32, 0.034906582f);
                    }
                } else {
                    func_00271000(1, 0x46, 0.034906582f);
                }
                func_001B79C0(4);
            }
        }
        {
            register s32 flag __asm__("$3") = M2C_MEMBER(arg0, s8 *, 0x23C);
            if ((flag == 1) && (0.3f < M2C_MEMBER((void *)D_003E01C0, f32 *, 0x30))) {
                frames = M2C_MEMBER(arg0, s32 *, 0x240);
                __asm__ volatile("" : : "r"(frames));
                if (frames >= 11) {
                    frames = 10;
                    M2C_MEMBER(arg0, s32 *, 0x240) = 10;
                }
            } else {
                frames = M2C_MEMBER(arg0, s32 *, 0x240);
            }
        }
    } else {
        frames = M2C_MEMBER(arg0, s32 *, 0x240);
    }
    if (frames != 0) {
        threshold = 0.1745329f;
        if (M2C_MEMBER(arg0, s8 *, 0x23C) != 0) {
            threshold = 0.10471974f;
        }
        start = M2C_MEMBER(arg0, f32 *, 0x244);
        target = M2C_MEMBER(arg0, f32 *, 0x248);
        {
            register s32 remaining __asm__("$2") = frames - 1;
            __asm__("" : "+r"(remaining));
            M2C_MEMBER(arg0, s32 *, 0x240) = remaining;
        }
        temp_f0 = (start - target) + 6.2831851f;
        angle = float_mod(temp_f0, 6.2831851f);
        pi = 3.1415926f;
        if (pi < angle) {
            angle -= 6.2831851f;
        }
        if (float_abs(angle) < threshold) {
            M2C_MEMBER(arg0, s32 *, 0x240) = 0;
            return;
        }

        if (angle < 0.0f) {
            adjusted = angle + M2C_MEMBER(arg0, f32 *, 0x250);
        } else {
            adjusted = angle - M2C_MEMBER(arg0, f32 *, 0x250);
        }
        angle = adjusted;
        weight = float_min(M2C_MEMBER(arg0, f32 *, 0x24C) + float_clamp((M2C_MEMBER(arg0, f32 *, 0x1D8) - 60.0f) * 0.016666666f * 0.033333332f, 0.0f, 0.1f), 0.995f);
        angle *= weight;
        turn = 6.2831851f;

        temp_f0_3 = angle + target + turn;
        temp_f2 = float_mod(temp_f0_3, turn);
        M2C_MEMBER(arg0, f32 *, 0x244) = temp_f2;
        M2C_MEMBER(arg0, f32 *, 0x214) = temp_f2;
    }
}
