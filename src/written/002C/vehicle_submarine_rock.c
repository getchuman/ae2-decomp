#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 player_get(s32);

void vehicle_submarine_rock(s32 arg0) {
    f32 scaledForward;
    f32 forward;
    f32 result;
    f32 decay;
    f32 angle;
    f32 tau;
    f32 factor;
    f32 side;
    f32 change;
    f32 scaledSide;
    s128 flatDelta;
    s128 direction;
    s32 target;
    void *initial;
    void *state;

    target = player_get(0);
    if (!(M2C_FIELD(target, f32 *, 0x8A4) < M2C_FIELD(arg0, f32 *, 0x234)) && ((M2C_FIELD(target, s32 *, 0x97C) == 0) || !(M2C_FIELD(target, f32 *, 0x9A4) > 0.0f))) {
        direction = vec_sub(M2C_FIELD(target, s128 *, 0x8A0), M2C_FIELD(arg0, s128 *, 0x230));
        flatDelta = vec_with_y(direction, 0.0f);
        direction = vec_set(-M2C_FIELD(arg0, f32 *, 0x288), 0.0f, M2C_FIELD(arg0, f32 *, 0x280), 0.0f);
        forward = vec_x(vec_dot(M2C_FIELD(arg0, s128 *, 0x280), flatDelta));
        side = vec_x(vec_dot(direction, flatDelta));
        scaledForward = forward * 0.020943946f;
        scaledSide = side * 0.029670591f;
        if (M2C_FIELD(arg0, s8 *, 0x561) == 0) {
            initial = M2C_FIELD(arg0, void **, 0x54);
            M2C_FIELD(initial, f32 *, 0x150) = (f32) 3.1415926f;
            M2C_FIELD(initial, f32 *, 0x14C) = (f32) 0.8f;
            M2C_FIELD(initial, f32 *, 0x154) = 0.0f;
            M2C_FIELD(initial, f32 *, 0x158) = scaledForward;
            M2C_FIELD(initial, f32 *, 0x15C) = 0.0f;
            M2C_FIELD(initial, f32 *, 0x160) = scaledSide;
            return;
        }
        state = M2C_FIELD(arg0, void **, 0x54);
        change = (float_abs(M2C_FIELD(state, f32 *, 0x154) - scaledForward) + float_abs(M2C_FIELD(state, f32 *, 0x15C) - scaledSide)) * 3.0f;
        decay = M2C_FIELD(state, f32 *, 0x14C) * 0.93f;
        M2C_FIELD(state, f32 *, 0x154) = scaledForward;
        M2C_FIELD(state, f32 *, 0x15C) = scaledSide;
        M2C_FIELD(state, f32 *, 0x158) = 0.0f;
        M2C_FIELD(state, f32 *, 0x14C) = decay;
        M2C_FIELD(state, f32 *, 0x160) = 0.0f;
        M2C_FIELD(state, f32 *, 0x14C) = float_min(decay + change, 0.8f);
        factor = 0.08726645f;
        angle = M2C_FIELD(state, f32 *, 0x150) + factor;
        tau = 6.2831851f;
        result = float_mod(angle, tau);
        M2C_FIELD(state, f32 *, 0x150) = result;
    }
}
