#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0x228];
    VecUnion matrix[4];
    u8 pad5D0[0x310];
    VecUnion way, unk8F0;
    u8 pad900[0x7C];
    s32 unk97C;
    u8 pad980[4];
    s8 unk984;
    u8 pad985[0x63B];
    VecUnion unkFC0;
} Player;
typedef struct {
    u8 pad0[0x10];
    VecUnion pos;
} Target;
typedef struct {
    u8 pad0[0x54];
    s32 state;
    s8 unk58;
    u8 pad59[7];
    VecUnion pos, way, speed;
    u8 pad90[0x10];
    VecUnion last;
    u8 padB0[0x20];
    VecUnion matrix[4];
    u8 pad110[0x20];
    u8 unk130[0x1C0];
    f32 lean;
    u8 pad2F4[0x1C];
    VecUnion look;
    u8 pad320;
    s8 looks;
    u8 pad322[6];
    s32 unk328;
    u8 pad32C[0x14];
    VecUnion unk340;
    u8 pad350[0x54];
    Target *target;
    s32 unk3A8;
    s32 unk3AC;
    u8 pad3B0[4];
    s32 unk3B4;
} Object;

f32 float_cos(f32);
s32 sound_play(s32);
void mat_turn_z(Matrix *, f32);
void mat_face(VecUnion *, s128);
void func_0026DB18(s32, s32);
s128 direction_turn_towards(s128, s128, f32);
void func_0026DFE0(void);
s32 effect_make_turned(s128, s128, s128, f32);
s32 pipocchi_is_loaded(void);
void func_00292D50(s32);
void func_00292E40(s32);
void pipocchi_follow(s32);
void pipocchi_fall(Object *);
void pipocchi_hang(Object *);
void pipocchi_ride(s32);
void pipocchi_hint(Object *);
void pipocchi_revive(Object *);
void pipocchi_hint_end(void *, s32);
s32 pipocchi_is_present(void);
void player_clear_get_matrix(s32);
s32 player_state(void);
Player *player_get(s32);
s32 player_is_in_view(void);
s32 player_is_visible(void);
s32 player_vehicle_kind(void);
s128 player_vehicle_speed(void);
s128 func_002C6828(void);

extern VecUnion D_0051EAB0;
extern s8 D_00536664;
extern VecUnion D_005DF9E0, D_005DF9F0;

/* The scratchpad: three matrices, of which the last rows are the places. */
typedef struct {
    u8 pad0[0x240];
    VecUnion unk240;
    u8 pad250[0x30];
    VecUnion unk280;
} Pad;
#define PAD ((Pad *) 0x70003000)
#define FRAME_A ((VecUnion *) 0x70003210)
#define FRAME_B ((VecUnion *) 0x70003250)
#define FRAME_C ((VecUnion *) 0x70003290)

/* One step of the thing that follows the player: where it should be, what it does in its state, how it turns and leans. */
void pipocchi_step(Object *object) {
    Player *player = player_get(0);
    f32 side;
    s32 state;

    if (object->unk58 != 0) {
        return;
    }
    if (pipocchi_is_loaded() == 0) {
        return;
    }
    if (player->unk984 != 0) {
        return;
    }
    if (pipocchi_is_present() == 0) {
        return;
    }
    func_0026DFE0();
    if (object->state != 10 && player_is_in_view() == 0) {
        return;
    }
    if (player_is_visible() != 0) {
        func_0026DB18((s32) object->unk130, 0x1C);
    }
    mat_identity(object->matrix);
    object->looks = 0;
    side = player_state() == 3 ? 0.0f : -0.49999998f;
    mat_identity(FRAME_B);
    PAD->unk280.v = vec_set(0.0f, 0.4f, side, 1.0f);
    mat_mul(FRAME_A, player->matrix, FRAME_B);
    D_005DF9E0.v = vec_add_xyz(PAD->unk240.v, player->unk8F0.v);
    if (player_vehicle_kind() >= 0) {
        s128 move = vec_add(player_vehicle_speed(), func_002C6828());

        D_005DF9E0.v = vec_add_xyz(D_005DF9E0.v, move);
    }
    if (player->state == 9) {
        D_005DF9E0.f[1] += 1.3999999f;
    }
    D_005DF9F0.v = player->unk8F0.v;
    D_00536664 = player->unk97C != 0;
    if (vec_x(vec_length(vec_with_y(vec_sub(object->last.v, D_005DF9E0.v), 0.0f))) > 1.9999999f) {
        object->unk3AC += 3;
    } else if (object->unk3AC != 0) {
        object->unk3AC--;
    }
    object->last.v = D_005DF9E0.v;
    if (!(D_003B20A0.pause & 0x18) && (u32) object->state < 3 && object->unk328 != 0) {
        f32 dot = vec_x(vec_dot(vec_normalize(vec_with_y(vec_sub(object->unk340.v, object->pos.v), 0.0f)), player->way.v));

        if (dot < float_cos(1.57079602f)) {
            object->looks = 0;
            pipocchi_hint_end(object, 0);
        } else {
            object->looks = 1;
            object->look.v = object->unk340.v;
            object->unk328--;
            if (object->unk328 == FRAMES(0x60)) {
                effect_make_turned(D_0051EAB0.v, vec_add(object->pos.v, vec_set(0.0f, 4.9999999f, 0.0f, 0.0f)), (s128) 0, 0.5f);
                sound_play(0x1E4);
            }
            if (object->unk328 <= 0) {
                object->unk3B4 = 0;
                object->state = 7;
                object->speed.v = (s128) 0;
            }
        }
    }
    switch (object->state) {
    case 10:
        func_00292D50((s32) object);
        break;
    case 0:
        pipocchi_follow((s32) object);
        break;
    case 1:
        pipocchi_fall(object);
        break;
    case 2:
        pipocchi_hang(object);
        break;
    case 4:
        object->pos.v = player->unkFC0.v;
        object->unk328 = 0;
        break;
    case 5:
        pipocchi_ride((s32) object);
        break;
    case 7:
        pipocchi_hint(object);
        break;
    case 6:
        pipocchi_revive(object);
        func_00292E40((s32) object);
        object->unk328 = 0;
        break;
    case 9:
        object->speed.v = (s128) 0;
        object->way.v = player->way.v;
        object->looks = -1;
        mat_face(object->matrix, object->way.v);
        player_clear_get_matrix((s32) FRAME_B);
        mat_mul(object->matrix, object->matrix, FRAME_B);
        object->pos.v = vec_add(object->pos.v, PAD->unk280.v);
        break;
    }
    state = object->state;
    if (state != 0 && state != 9 && vec_x(vec_length(vec_with_y(object->speed.v, 0.0f))) > 0.2f) {
        f32 turn = low_float(prot3w(vec_cross(object->way.v, vec_normalize(vec_with_y(object->speed.v, 0.0f)))));

        object->lean = object->lean * 0.7f + float_clamp(turn, -0.8726645f, 0.8726645f) * 0.3f;
    } else {
        object->lean *= 0.9f;
    }
    mat_turn_z((Matrix *) FRAME_C, object->lean);
    mat_mul(object->matrix, object->matrix, FRAME_C);
    if (object->state != 9 && object->unk3A8 > 0) {
        if (--object->unk3A8 <= 0) {
            object->target = 0;
        } else if (object->target != 0) {
            object->look.v = vec_add(object->target->pos.v, vec_with_y((s128) 0, 5.0f));
            object->looks = 1;
            object->way.v = direction_turn_towards(object->way.v, vec_normalize(vec_with_y(vec_sub(object->look.v, object->pos.v), 0.0f)), 0.0087266453f);
            mat_face(object->matrix, object->way.v);
        }
    }
    object->way.v = vec_normalize(object->way.v);
    object->pos.v = vec_add_xyz(object->pos.v, object->speed.v);
}
