#include "packed_copy.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_spector.h"

s128 boss_place(s32);
f32 boss_distance_to(s32, s128);
f32 boss_player_distance(s32);
void func_00139938(s32, s128, s128, f32, s32);
s32 func_00139998(s32);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);
s128 player_place(void);
s128 vec_turn_y(s128, f32);
s128 ground_below(s128);
s32 func_0017FF10(s128, s32);
s32 player_first(void);


static inline f32 to_radians(f32 a) {
    return a * 3.1415926f * 0.0055555553f;
}

void func_00178EA8(BossSpector *state) {
    f32 side;
    f32 angle;
    s128 target;
    s128 offset;
    s128 candidate;
    s128 heading;
    s32 camera;
    s32 actor;
    s32 attempt;
    s32 sign;
    f32 distance;

    attempt = 0;
    actor = state->unk0;
    if (boss_player_distance(actor) <= 20.0f || !state->unk564) {
        camera = player_first();
        target = player_place();
        side = angle_between_flat(M2C_FIELD(camera, s128 *, 0x20), direction_between_flat(target, boss_place(actor)));
        if (side > 0.0f) {
            state->unk564 = 1;
        } else if (side < 0.0f) {
            state->unk564 = -1;
        } else {
            sign = random_below(2) ? 1 : -1;
            state->unk564 = sign;
        }
    }
    distance = state->escLen;
    heading = direction_between_flat(state->unk550.v, boss_place(actor));
    offset = vec_scale(heading, distance);
    candidate = ground_below(vec_add(boss_place(actor), offset));
    angle = (random_unit() * 60.0f) + 30.0f;

    while (!func_0017FF10(candidate, 2) && attempt < 99) {
        if (state->unk564 <= 0) {
            heading = vec_turn_y(heading, to_radians(angle));
        } else {
            heading = vec_turn_y(heading, to_radians(-angle));
        }
        angle += 8.0f;
        offset = vec_scale(heading, distance);
        candidate = vec_add(boss_place(actor), offset);
        attempt += 1;
    }
    if (!func_00139998(actor) && boss_distance_to(actor, candidate) >= 5.0f) {
        func_00139938(actor, candidate, heading, state->escSpeed, 1);
        state->unk550.v = boss_place(actor);
    }
    if (boss_player_distance(actor) < 40.0f) {
        state->unk550.v = player_place();
    }
}
