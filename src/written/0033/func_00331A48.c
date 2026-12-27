#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
f32 func_001A2C40(f32);
void func_00330BA8(s32, s128);
void func_00330CC0(s32, s128, f32, f32, f32);
void func_003310D0(s32);

void func_00331A48(s32 arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f2;
    /* Matching device: keep the blend in f3 across the first update. */
    register f32 temp_f3 __asm__("$f3");
    f32 temp_f4;
    register f32 component __asm__("$f2");
    u32 phase;
    u32 state;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        M2C_FIELD(arg0, u32 *, 0x1BC) = 0U;
        M2C_FIELD(arg0, f32 *, 0x1B4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1A8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1AC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1B0) = 0.0f;
        M2C_FIELD(arg0, u32 *, 0x1C0) = 0U;
        M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
    }
    state = M2C_FIELD(arg0, u32 *, 0x1BC);
    switch (state) {
    case 0:
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x1A8);
        if (temp_f1 > 5.0f) {
            M2C_FIELD(arg0, u32 *, 0x1BC) = 1U;
            state = 1;
        }
        M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (temp_f1 + 1.0f);
        break;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x1BC) = 2U;
        state = 2;
        M2C_FIELD(arg0, f32 *, 0x1A8) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x1A4) = 0.0f;
        break;
    case 2:
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x1A4);
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (temp_f3 + ((1.0f - temp_f3) * 0.80000002f));
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x1A8) * 0.2f;
        M2C_FIELD(arg0, f32 *, 0x1A8) = temp_f0;
        if (temp_f0 <= 0.001f) {
            M2C_FIELD(arg0, f32 *, 0x1A8) = 0.0f;
            M2C_FIELD(arg0, u32 *, 0x1BC) = 3U;
            component = M2C_MEMBER(arg0, volatile f32 *, 0x1A8);
            func_00330BA8(arg0 + 0x1F0, vec_set(0.40625f, 0.28f, component, component));
            M2C_FIELD(arg0, f32 *, 0x1A4) = 0.5f;
            state = M2C_FIELD(arg0, u32 *, 0x1BC);
        }
        break;
    case 3:
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x1A4);
        temp_f20 = 1.5707963f;
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (temp_f2 + ((1.0f - temp_f2) * 0.20000005f));
        temp_f0_2 = float_min(M2C_FIELD(arg0, f32 *, 0x1A8) + 0.08f, temp_f20);
        M2C_FIELD(arg0, f32 *, 0x1A8) = temp_f0_2;
        temp_f0_3 = float_min(temp_f0_2 + 0.16f, 3.1415926f);
        M2C_FIELD(arg0, f32 *, 0x1AC) = temp_f0_3;
        M2C_FIELD(arg0, f32 *, 0x1B0) = (f32) (func_001A2C40(temp_f0_3 - temp_f20) * 0.5f);
        M2C_FIELD(arg0, f32 *, 0x1B4) = func_001A2C40(M2C_FIELD(arg0, f32 *, 0x1A8) - temp_f20);
        if (temp_f20 <= M2C_FIELD(arg0, f32 *, 0x1A8)) {
            func_003310D0(arg0 + 0x1F0);
            M2C_FIELD(arg0, u32 *, 0x1BC) = 5U;
            state = 5;
        } else {
            goto reload;
        }
        break;
    case 5:
        temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x1A4);
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (temp_f0_4 + ((1.0f - temp_f0_4) * 0.20000005f));
        break;
    reload:
        state = M2C_FIELD(arg0, u32 *, 0x1BC);
        break;
    }
    if (state - 3 < 3U) {
        func_00330CC0(arg0 + 0x1F0, vec_set((M2C_FIELD(arg0, f32 *, 0x1B4) * 96.0f * 0.001953125f) + 0.40625f, ((random_unit() * 0.15f) + 0.28f) - 0.075f, 0.0f, 0.0f), 0.005f, 0.006f, 0.95f);
    }
    phase = M2C_FIELD(arg0, u32 *, 0x1C0);
    switch (phase) {
    case 0:
        if (M2C_FIELD(arg0, f32 *, 0x1C8) > 5.0f) {
            M2C_FIELD(arg0, u32 *, 0x1C0) = 1U;
        }

        M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C8) + 1.0f);
        return;
    case 1:
        /* Matching device: preserve the initialization order before clearing the two fields. */
        M2C_FIELD(arg0, volatile u32 *, 0x1C0) = 2U;
        M2C_FIELD(arg0, volatile f32 *, 0x1CC) = 1.0f;
        M2C_FIELD(arg0, volatile f32 *, 0x1D0) = (f32) -0.45f;
        M2C_FIELD(arg0, volatile f32 *, 0x1C8) = 1.0f;
        __asm__("" ::: "memory");
        M2C_FIELD(arg0, f32 *, 0x1D4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1C4) = 0.0f;
        return;
    case 2:
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x1C8);
        M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) (1.0f - ((1.0f - temp_f1_2) * 0.3f));
        temp_f4 = M2C_FIELD(arg0, f32 *, 0x1C4);
        temp_f1_3 = temp_f1_2 * 0.7f;
        M2C_FIELD(arg0, f32 *, 0x1C8) = temp_f1_3;
        M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) (temp_f4 + ((1.0f - temp_f4) * 0.15000004f));
        if (temp_f1_3 < 0.005f) {
            M2C_FIELD(arg0, f32 *, 0x1C4) = 1.0f;
            M2C_FIELD(arg0, u32 *, 0x1C0) = 3U;
            M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
            return;
        }
        /* fall through */
    default:
        return;
    case 3:
        if (!(M2C_FIELD(arg0, f32 *, 0x1C8) > 15.0f)) {
            M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C8) + 1.0f);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
        M2C_FIELD(arg0, u32 *, 0x1C0) = 4U;
        return;
    case 4:
        M2C_FIELD(arg0, f32 *, 0x1D4) = (f32) (float_abs(func_001A2C40(M2C_FIELD(arg0, f32 *, 0x1C8) - 1.5707963f)) * 0.25f);
        temp_f1_4 = float_min(M2C_FIELD(arg0, f32 *, 0x1C8) + 0.15f, 6.2831851f);
        M2C_FIELD(arg0, f32 *, 0x1C8) = temp_f1_4;
        if (6.2831851f <= temp_f1_4) {
            M2C_FIELD(arg0, u32 *, 0x1C0) = 5U;
            M2C_FIELD(arg0, f32 *, 0x1C8) = 1.0f;
            M2C_FIELD(arg0, f32 *, 0x1D4) = 0.0f;
            return;
        }
        break;
    case 5:
        temp_f0_5 = M2C_FIELD(arg0, f32 *, 0x1C8);
        M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C4) * 0.85f);
        M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) (1.0f - (temp_f0_5 * 0.3f));
        temp_f0_6 = float_max(temp_f0_5 - 0.05f, 0.0f);
        M2C_FIELD(arg0, f32 *, 0x1C8) = temp_f0_6;
        if (temp_f0_6 <= 0.005f) {
            M2C_FIELD(arg0, f32 *, 0x1CC) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x1D0) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
            M2C_FIELD(arg0, u32 *, 0x1C0) = 6U;
            return;
        }
        break;
    case 6:
        M2C_FIELD(arg0, f32 *, 0x1C4) = func_001A2C40(M2C_FIELD(arg0, f32 *, 0x1C8) - 1.5707963f);
        temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x1C8) + 0.02f;
        M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) float_mod(temp_f1_5, 3.1415926f);
        break;
    }
}
