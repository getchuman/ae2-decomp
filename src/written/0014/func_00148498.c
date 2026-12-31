#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_yellow.h"
void boss_sound_play(s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 boss_motion_is(s32, s128);
s128 boss_place(s32);
void boss_set_place(s32, s128);
f32 boss_player_distance(s32);
f32 boss_angle_to(s32, s128);
s32 func_00138F50(s32);
void func_00138FA8(s32, s32);
void func_001398A8(s32, s128, f32, s32);
void func_00139938(s32, s128, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_00148370(s32, s128, s32, s32, f32);
s128 func_00148A20(void);
s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);
s128 player_place(void);
s128 vec_turn_y(s128, f32);
s128 ground_below(s128);
s32 sound_play(s32);

extern s128 D_003B2B30[];
extern s128 D_003B2B60[];

static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

typedef struct {
    u8 p0[0x110];
    s128 left[3];
    s128 right[3];
    u8 p170[0x124];
    f32 leftRate[3];
    f32 rightRate[3];
} Motions;

void func_00148498(BossYellow *state, s32 arg1, f32 speed) {
    f32 distance;
    f32 angle;
    s128 origin;
    s128 center;
    s128 position;
    s128 direction;
    s32 index;
    s32 actor;

    actor = state->unk0;
    center = func_00148A20();
    if (state->dohyoSize < distance_flat(boss_place(actor), center)) {
        func_00139980(actor);
        boss_set_place(actor, vec_add(center, vec_scale(direction_between_flat(center, boss_place(actor)), state->dohyoSize * 0x1.e666660000000p-1f)));
    }
    if (func_00139998(actor) != 0) {
        return;
    }
    origin = ground_below(player_place());
    origin = vec_with_y(origin, 10.0f);
    angle = to_radians(random_unit() * 80.0f - 40.0f);
    if (angle <= 0.0f) {
        angle = angle - to_radians(20.0f);
    } else {
        angle = angle + to_radians(20.0f);
    }
    distance = boss_player_distance(actor);
    if (distance < state->walkDist) {
        distance = state->walkDist;
    }
    distance = distance + random_unit() * 30.0f - 10.0f;
    position = vec_add(origin, vec_scale(vec_turn_y(direction_between_flat(origin, boss_place(actor)), angle), distance));
    if (state->dohyoSize < distance_flat(position, center)) {
        position = vec_add(center, vec_scale(direction_between_flat(center, position), state->dohyoSize * 0x1.cccccc0000000p-1f));
    }
    if (arg1 == 0) {
        func_001398A8(actor, position, speed, 0);
        func_00138FA8(actor, 0);
    } else {
        direction = direction_between_flat(boss_place(actor), position);
        func_00139938(actor, position, direction, speed, 1);
    }
    if (boss_motion_passed(actor, 0x14) != 0) {
        sound_play(state->unk35C);
    }
    if (arg1 == 0) {
        index = func_00138F50(actor);
        if (boss_angle_to(actor, position) < 0.0f) {
            if (boss_motion_is(actor, D_003B2B30[index]) == 0 || boss_motion(actor) == 0) {
                func_00148370(actor, ((Motions *) (s32) state)->left[index], -1, 8, ((Motions *) (s32) state)->leftRate[index]);
                boss_sound_play(actor, state->unk324);
            }
        } else {
            if (boss_motion_is(actor, D_003B2B60[index]) == 0 || boss_motion(actor) == 0) {
                func_00148370(actor, ((Motions *) (s32) state)->right[index], -1, 8, ((Motions *) (s32) state)->rightRate[index]);
                boss_sound_play(actor, state->unk324);
            }
        }
    }
}
