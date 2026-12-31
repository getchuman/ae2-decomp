#include "vu0.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
#include "game.h"
#include "version.h"

s128 boss_place(s32);
s128 player_place(void);
s128 direction_between_flat(s128, s128);
s32 player_first(void);
f32 angle_between_flat(s128, s128);
s128 name_table_value(s32, s128);
s128 direction_between(s128, s128);
f32 boss_player_distance(s32);
s32 player_state(void);
void func_00299DC8(void);
void player_push(s128);
s32 func_001DAD70(s32, s32, s128, s32, s32);
s128 object_position(s32);
void func_0017EE48(s32, s128);
f32 distance_flat(s128, s128);
void object_remove(s32);
void effect_make(s128, s128);
void sound_play(s32);

extern s128 D_004F53B0;
extern s128 D_004F53C0;
extern s128 D_004F53D0;

void func_0016F710(BossGoriack *state) {
    s32 objects[24];
    s32 actor = state->unk0;
    s128 start = boss_place(actor);
    s128 delta = direction_between_flat(start, player_place());
    s128 center;
    s128 move;
    s32 count, i;
    f32 scale;

    if (float_abs(angle_between_flat(delta, M2C_FIELD(player_first(), s128 *, 0x20))) < state->breatheAng) {
        scale = state->breathePowL;
    } else {
        scale = state->breathePowH;
    }

    center = name_table_value(actor, D_004F53B0);
    move = vec_scale(direction_between(player_place(), center), PER_FRAME(scale));
    if (boss_player_distance(actor) > state->breatheDist && player_state() != 13) {
        func_00299DC8();
        player_push(move);
    }
    count = func_001DAD70((s32)objects, 24, D_004F53C0, 0, 0);
    for (i = 0; i < count; i++) {
        s32 object = objects[i];

        move = vec_scale(direction_between(object_position(object), center), scale);
        func_0017EE48(object, move);
        if (distance_flat(object_position(object), center) < 50.0f) {
            object_remove(object);
            effect_make(D_004F53D0, object_position(object));
            sound_play(0x1D0);
        }
    }
    if (D_003B20A0.frame % FRAMES(110) == 0) {
        sound_play(state->unk53C);
    }
    if (D_003B20A0.frame % FRAMES(60) == 0) {
        sound_play(state->unk4A4);
    }
}
