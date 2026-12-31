#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

s128 player_place(void);
s128 direction_between(s128, s128);

static inline f32 turn_step(f32 d) {
    f32 a = float_abs(d);

    if (a > 45.0f) {
        return 0.025132739f;
    }
    if (a > 36.0f) {
        return 0.0125663691f;
    }
    if (a > 27.0f) {
        return 0.0062831846f;
    }
    if (a > 18.0f) {
        return 0.0031415923f;
    }
    return 0.0015707962f;
}

f32 direction_to_yaw(s128);
s128 boss_place(s32) __attribute__((pure));
s128 func_001383C0(s32);
void func_0013B758(s32, s128, s128, s128, s32, s32, f32);
void func_0013BB50(s32, s128);
void func_0013BCF8(s32);
void func_0013BD80(s32);
s128 direction_between_flat(s128, s128);

void func_0013BA40(s32 arg0, s128 arg1) {
    s128 d;

    d = direction_between(arg1, player_place());
    d = vec_normalize(vec_with_y(d, 0.0f));
    M2C_FIELD(arg0, f32 *, 0x6C) = turn_step((M2C_FIELD(arg0, f32 *, 0x60) - M2C_FIELD(arg0, f32 *, 0x40)) * 180.0f * 0.3183099f);
    M2C_FIELD(arg0, f32 *, 0x60) = direction_to_yaw(d);
}

void func_0013C090(s32 arg0) {
    s128 temp_s0;
    void *temp_s1;

    temp_s1 = arg0 + 0x820;
    if (M2C_FIELD(temp_s1, s32 *, 4) != -1) {
        if (M2C_FIELD(temp_s1, s32 *, 0) == 4) {
            func_0013BA40((s32) temp_s1, boss_place(arg0));
        }
        if (M2C_FIELD(temp_s1, s32 *, 0) == 6) {
            func_0013BA40((s32) temp_s1, (s128) 0);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0) == 7) {
            temp_s0 = player_place();
            func_0013BA40((s32) temp_s1, vec_add(temp_s0, direction_between_flat((s128) 0, player_place())));
        }
        if (M2C_FIELD(temp_s1, s32 *, 0) == 5) {
            func_0013B758((s32) temp_s1, player_place(), M2C_FIELD(arg0, s128 *, 0x10), (s128) 0, 0, 1, 1.8f);
        }
        func_0013BD80((s32) temp_s1);
        func_0013BB50((s32) temp_s1, func_001383C0(arg0));
        func_0013BCF8((s32) temp_s1);
    }
}
