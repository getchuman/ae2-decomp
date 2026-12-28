#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 fabsf(f32);
extern s32 D_003B211C[];
extern f32 D_005D6654[];
extern f32 D_005D6664[];

void func_002754A8(void *state) {
    /* Matching device: reserve a1 for the object and v1 for the timer. */
    register void *arg0 __asm__("$5") = state;
    s32 stage;
    f32 target;
    f32 dy;
    f32 factor;
    f32 slowFactor;
    f32 velocity;
    f32 remaining;
    f32 height;
    f32 current;
    f32 threshold;
    s32 mode;
    register s32 timer __asm__("$3");

    stage = D_003B211C[0];
    height = M2C_FIELD(arg0, f32 *, 0x94);
    dy = height - M2C_FIELD(arg0, f32 *, 0xE4);
    mode = M2C_FIELD(arg0, s32 *, 0x70);
    threshold = 0.3f;
    if ((stage == 0xB) || (stage == 0x1D) || (stage == 0x21) || (stage == 0x28) || (stage == 0x36)) {
        threshold = 1.2f;
    }
    if (mode == 0x11) {
        threshold = 0.0f;
    }
    if (((u32) (mode - 0x19) >= 2U) && (threshold <= fabsf(dy)) &&
        ((velocity = M2C_FIELD(arg0, f32 *, 0x124), (velocity > 1.0f)) || (velocity < -0.7f)) &&
        (((velocity < 0.0f) && (M2C_FIELD(arg0, f32 *, 0x164) < D_005D6664[0])) ||
         ((velocity > 0.0f) && (D_005D6664[0] < M2C_FIELD(arg0, f32 *, 0x164))) ||
         (threshold == 0.0f))) {
        if (vec_x(vec_length(vec_sub(M2C_FIELD(arg0, s128 *, 0x90), M2C_FIELD(arg0, s128 *, 0x150)))) > 30.0f) {
            M2C_FIELD(arg0, s32 *, 0x208) = 0x1E;
        }
    }
    timer = M2C_FIELD(arg0, s32 *, 0x208);
    if (timer != 0) {
        current = M2C_FIELD(arg0, f32 *, 0x164);
        factor = float_clamp((float_abs(height - current) / ((M2C_FIELD(arg0, f32 *, 0x1D8) * 0.5f) + 40.0f)) * 0.1f, 0.02f, 0.08f);
        slowFactor = float_clamp(factor * 0.4f, 0.02f, 0.08f);
        target = D_005D6664[0];
        remaining = M2C_FIELD(arg0, f32 *, 0x154) * (1.0f - slowFactor);
        M2C_FIELD(arg0, f32 *, 0x164) = (f32) ((target * factor) + (current * (1.0f - factor)));
        M2C_FIELD(arg0, f32 *, 0x154) = (f32) ((D_005D6654[0] * slowFactor) + remaining);
        M2C_FIELD(arg0, AnyField *, 0x208).w = (s32) (timer - 1);
    }
}
