#include "vu0.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"
#include "version.h"

s128 player_place(void);
s128 name_table_value(s32, s128);
s128 direction_between(s128, s128);
s128 shot_position(s32);
void func_0017EB70(s128);
s32 func_0013AD48(s32, s128, s128, f32);
s32 func_001DAD70(s32, s32, s128, s32, s32);
s128 object_position(s32);
void func_0017EE48(s32, s128);
f32 func_001C9BE0(s128, s128, s128);
void object_remove(s32);
void effect_make(s128, s128);
void sound_play(s32);

extern s128 D_004F3DB0;
extern s128 D_004F3DC0;
extern s128 D_004F3DD0;
extern s128 D_004F3DE0;
extern s128 D_004F3DF0;

void func_00167DD0(BossBigyel *state, f32 scale) {
    s32 objects[24];
    s32 actor = state->unk0;
    s128 center = name_table_value(actor, D_004F3DB0);
    s128 left = vec_add(name_table_value(actor, D_004F3DC0), vec_with_x(0, -100.0f));
    s128 right = vec_add(name_table_value(actor, D_004F3DD0), vec_with_x(0, 100.0f));
    s128 move;
    s32 count, i;

    move = vec_scale(direction_between(player_place(), center), PER_FRAME(scale));
    state->unkB90.v = vec_add(state->unkB90.v, move);
    func_0017EB70(vec_scale(direction_between(shot_position(6), center), scale));
    func_0013AD48(actor, left, right, state->breathDist);

    count = func_001DAD70((s32)objects, 24, D_004F3DE0, 0, 0);
    for (i = 0; i < count; i++) {
        s32 object = objects[i];

        move = vec_scale(direction_between(object_position(object), center), scale);
        func_0017EE48(object, move);
        if (func_001C9BE0(left, right, object_position(object)) <= state->breathDist) {
            object_remove(object);
            effect_make(D_004F3DF0, object_position(object));
            sound_play(0x1D0);
        }
    }
}
