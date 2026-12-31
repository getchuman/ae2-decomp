#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0x1BC];
    f32 unk524;
    u8 pad528[0x3C];
    f32 unk564;
    u8 pad568[0x338];
    VecUnion pos;
    u8 pad8B0[0x30];
    VecUnion way;
    u8 pad8F0[0x8C];
    s32 unk97C;
    u8 pad980[0x84];
    s8 unkA04;
} Player;
typedef struct {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[8];
    VecUnion pos, way, speed;
    u8 pad90[0x30];
    VecUnion unkC0, matrix[4];
    u8 pad110[0x1A0];
    s32 unk2B0;
    u8 pad2B4[8];
    s32 unk2BC;
    u8 pad2C0[0x14];
    f32 unk2D4;
    u8 pad2D8[8];
    s32 unk2E0;
    u8 pad2E4[0xC8];
    s32 unk3AC;
    f32 unk3B0;
} Object;

s32 sound_play(s32);
void mat_face(VecUnion *, s128);
s128 direction_turn_towards(s128, s128, f32);
void pipocchi_hang(Object *);
void pipocchi_set_motion(Object *, s32, f32);
void pipocchi_start_motion(Object *, s32, f32, s32);
Player *player_get(s32);
s32 player_vehicle_kind(void);

extern s8 D_00536664;
extern VecUnion D_005DF9E0, D_005DF9F0;

void pipocchi_fall(Object *object) {
    Player *player;
    s32 jumps;
    f32 y;

    player = player_get(0);
    if (object->unk2B0 != 5) {
        pipocchi_start_motion(object, 5, 0.1f, 1);
    }
    object->unk2D4 = random_unit() * 0.01f + 0.01f;
    object->unk2BC = 1;
    object->speed.f[1] += -0.14f;
    object->speed.f[0] *= 0.9f;
    object->speed.f[2] *= 0.9f;
    object->way.v = direction_turn_towards(object->way.v, player->way.v, 0.017453291f);
    if (player_vehicle_kind() >= 0) {
        object->pos.f[0] = D_005DF9E0.f[0] * 0.9f + object->pos.f[0] * 0.1f;
        object->pos.f[2] = D_005DF9E0.f[2] * 0.9f + object->pos.f[2] * 0.1f;
    } else if ((D_00536664 != 0 || vec_x(vec_length(D_005DF9F0.v)) > 0.8f) && player->state == 5 && player->unk524 < 10.0f) {
        object->pos.f[0] = player->pos.f[0] * 0.4f + object->pos.f[0] * 0.6f;
        object->pos.f[2] = player->pos.f[2] * 0.4f + object->pos.f[2] * 0.6f;
    } else {
        object->pos.f[0] = D_005DF9E0.f[0] * 0.3f + object->pos.f[0] * 0.7f;
        object->pos.f[2] = D_005DF9E0.f[2] * 0.3f + object->pos.f[2] * 0.7f;
    }
    object->pos.f[3] = 1.0f;
    if ((D_005DF9F0.f[1] <= 0.2f || player->unkA04 != 0) && object->pos.f[1] + object->speed.f[1] - 0.2f < D_005DF9E0.f[1]) {
        y = object->pos.f[1];
        jumps = 0;
        if (player->state == 0x1C || player->state == 0x19 || player->state == 0x1A || player->state == 0xE || player->state == 0xF || player->state == 0xA || player->state == 0x11 || player->state == 0xD) {
            jumps = 1;
        }
        y += object->speed.f[1];
        object->speed.f[1] += float_clamp(D_005DF9E0.f[1] - y, 0.0f, 0.2f);
        object->pos.f[1] = D_005DF9E0.f[1];
        object->unk3B0 = 0.0f;
        object->unk3AC = 0;
        if (vec_x(vec_length(vec_with_y(vec_sub(D_005DF9E0.v, object->pos.v), 0.0f))) > 2.4999998f || jumps) {
            object->unk54 = 2;
            pipocchi_set_motion(object, 4, 1.0f);
            if (D_003B20A0.pause == 0) {
                sound_play(0x1E2);
            }
            object->unk3B0 = 100.0f;
            object->pos.f[0] = D_005DF9E0.f[0] * 0.35f + object->pos.f[0] * 0.65f;
            object->pos.f[2] = D_005DF9E0.f[2] * 0.35f + object->pos.f[2] * 0.65f;
        } else if (player->unk97C == 0 || player->unkA04 != 0) {
            pipocchi_start_motion(object, 6, 1.4f, 1);
            object->unk54 = 0;
            player->unk564 = -0.4f;
            if (object->speed.f[1] < 0.49999999f && random_unit() < 0.5f && D_003B20A0.pause == 0) {
                sound_play(0x1E0);
            }
        }
        object->speed.f[1] = 0.0f;
    }
    if (object->pos.f[1] + object->speed.f[1] < D_005DF9E0.f[1]) {
        object->pos.f[1] = D_005DF9E0.f[1];
        if (object->speed.f[1] < 0.0f) {
            object->speed.f[1] = 0.0f;
        }
    }
    if (object->unk54 == 2) {
        object->unkC0.v = object->pos.v;
        object->unk2E0 = 0;
        pipocchi_hang(object);
    } else {
        mat_face(object->matrix, object->way.v);
    }
}
