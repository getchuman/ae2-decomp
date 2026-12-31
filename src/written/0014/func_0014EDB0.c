#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"

#include "vu0.h"
#include "boss/boss_pink.h"

s128 boss_place(s32);
f32 boss_distance_to(s32, s128);
f32 boss_player_distance(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_00139960(s32, s128, s128, s128, s32, f32);
s32 func_00139998(s32);
s32 region_contains(s128);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);
s128 player_place(void);
s128 vec_turn_y(s128, f32);
s128 func_0017CB68(s128, s128, s128, f32);
s32 camera_is_free(void);
s32 player_first(void);


static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

/* v with a new third component. The turn in place is a guess: vec_with_z_in_high needs one copy less. */
static inline s128 vec_with_turned_z(s128 v, f32 z) {
    s128 high;

    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    __asm__("prot3w %0,%0" : "+r"(high));
    return pcpyld(high, v);
}

void func_0014EDB0(BossPink *state) {
    f32 side;
    s128 direction;
    f32 degrees;
    s128 target;
    s128 target2;
    s128 offset;
    s128 vector;
    s128 position;
    s128 candidate;
    s128 heading;
    s32 camera;
    s32 actor;
    f32 distance;
    s32 attempt;

    attempt = 0;
    actor = state->unk0;
    if (state->unk5F0 == 0) {
        target = player_place();
        state->unk600.v = direction_between_flat(target, boss_place(actor));
    }
    if (boss_player_distance(actor) <= 20.0f || !state->unk5F0) {
        camera = player_first();
        target2 = player_place();
        side = angle_between_flat(M2C_FIELD(camera, s128 *, 0x20), direction_between_flat(target2, boss_place(actor)));
        if (side > 0.0f) {
            state->unk5F0 = 1;
        } else if (side < 0.0f) {
            state->unk5F0 = -1;
        } else {
            state->unk5F0 = random_below(2) ? 1 : -1;
        }
    }

    distance = state->escLen;
    heading = direction_between_flat(state->unk5E0.v, boss_place(actor));
    offset = vec_scale(heading, distance);
    candidate = vec_add(boss_place(actor), offset);
    degrees = random_unit() * 90.0f;
    while (!region_contains(candidate) && attempt < 99) {
        if (state->unk5F0 <= 0) {
            heading = vec_turn_y(heading, to_radians(degrees));
        } else {
            heading = vec_turn_y(heading, to_radians(-degrees));
        }
        degrees += 8.0f;
        vector = vec_scale(heading, distance);
        candidate = vec_add(boss_place(actor), vector);
        attempt++;
    }
    if (!func_00139998(actor) && boss_distance_to(actor, candidate) >= 5.0f &&
        (camera_is_free() || boss_player_distance(actor) < state->escSphere)) {
        func_00139960(actor, candidate, state->unk600.v, heading, 0, state->escSpd);
        state->unk600.v = heading;
        state->unk5E0.v = boss_place(actor);
    }

    position = boss_place(actor);
    direction = direction_between_flat(position, player_place());
    vector = func_0017CB68(vec_with_turned_z(0, 1.0f), direction, vec_with_turned_z(0, 1.0f), 0.78539801f);
    candidate = vec_add(boss_place(actor), vec_scale(vector, 10.0f));
    boss_turn_toward(actor, candidate, 10.0f);
    if (boss_player_distance(actor) < 15.0f) {
        state->unk5E0.v = player_place();
    }
}
