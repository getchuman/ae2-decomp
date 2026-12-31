#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "player.h"
#include "game.h"
/* four rows of a matrix as arguments */
static inline void script_push_matrix(VecUnion *m) {
    if (m != 0) {
        script_push(m[0].v);
        script_push(m[1].v);
        script_push(m[2].v);
        script_push(m[3].v);
    } else {
        script_push(0);
        script_push(0);
        script_push(0);
        script_push(0);
    }
}
void func_00192E70(s32);
void func_00199AF8(s32);
s32 func_0019D840(s128);
s32 func_001AD208(s32);
s128 sound_play(s32);
s32 func_001BB2A8(s32);
s32 func_001C6808(s32);
void mecha_info_send_get_u(s128);
s32 shots_end(s32);
void player_set_push(s32, s128, f32);
s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
s32 player_getyou_exit(s32);
void player_clear_start(void);
void lights_delete_short(void);

extern s32 D_003E0664[];
extern M2C_UNK D_004D54D0[];
extern s32 D_004D5660[];
extern M2C_UNK D_0051F3D0[];
extern M2C_UNK D_0051F3E0[];

void player_getyou_end(Player *self, s32 arg1) {
    f32 var_f0;
    s128 motion;
    s128 bias;
    s32 mode;
    s32 limit;
    s32 state;
    void *globals;
    void *params;
    void *receiver;

    receiver = self->hits;
    limit = func_001AD208(D_003B20A0.stage);
    self->unkA60 = 0;
    self->unkA64 = 0;
    self->unkA4D = 1;
    self->unk88C = 1;
    self->unk530 = (f32) self->unkA54;
    self->rate = (f32) self->unkA58;
    if (self->pose == 9) shots_end(3);
    if (!self->unkF98) goto block_6;
    player_getyou_exit((s32) self);
    self->state = 0x27;
    goto finish;
block_6:
    if (self->unkA04 == 0) {
        goto block_8;
    }
    player_set_state((s32) self, 0x11);
    player_start_motion((s32) self, 0xBD, 1.0f, 5);
    goto finish;
block_8:
    if (self->unk37A != 0) {
        goto block_10;
    }
    goto block_16;
block_10:
    if (self->pose == 9) {
        goto block_13;
    }
    goto block_16;
block_13:
    player_getyou_exit((s32) self);
    self->state = (s32) self->unkA50;
    goto finish;
block_16:
    if (self->air == 8) {
        goto block_18;
    }
    state = self->motion;
    if (state != 0x74) {
        goto block_20;
    }
block_18:
    player_getyou_exit((s32) self);
    self->state = 0xB;
    goto finish;
block_20:
    if ((u32) (state - 0x7B) >= 4U) {
        goto block_22;
    }
    player_getyou_exit((s32) self);
    self->state = 0xC;
    goto finish;
block_22:
    if (self->air == 0) {
        goto block_25;
    }
    player_set_state((s32) self, 0x16);
    self->jump_speed.f[0] = (f32) (self->jump_speed.f[0] * 0.5f);
    self->jump_speed.f[1] = (f32) 0.49999998f;
    self->jump_speed.f[2] = (f32) (self->jump_speed.f[2] * 0.5f);
    self->speed.v = self->jump_speed.v;
    goto finish;
block_25:
    player_set_state((s32) self, 0x16);
    if (func_001BB2A8(D_003B20A0.stage) < limit) {
        goto block_27;
    }
    goto block_39;
block_27:
    mode = self->pose;
    params = (void *)D_004D54D0 + (mode * 0x28);
    if (mode != 3) {
        goto block_31;
    }
    self->unk530 = 1.0f;
    self->frame = (f32) (self->frame - 2.5f);
    goto block_41;
block_31:
    if (mode != 6) {
        goto block_34;
    }
    self->frame = (f32) (self->frame - 3.5f);
    self->unk530 = float_max(M2C_MEMBER(params, f32 *, 4) * 0.64f, 0.5f);
    goto block_41;
block_34:
    if (mode != 4) {
        goto block_36;
    }
    self->frame = (f32) (self->frame - 4.2f);
    self->unk530 = float_max(M2C_MEMBER(params, f32 *, 4) * 0.65f, 0.5f);
    goto block_41;
block_36:
    if (mode != 5) {
        goto block_41;
    }
    self->frame = (f32) (self->frame - 4.2f);
    self->unk530 = float_max(M2C_MEMBER(params, f32 *, 4) * 0.75f, 0.5f);
    goto block_41;
block_39:
    var_f0 = self->unk530 * 0.55f;
    self->unk530 = var_f0;
block_41:
    self->rate = 1.0f;
    bias = vec_scale_xyz(self->unkBE0.v, 0.4f);
    motion = self->unkBD0.v;
    player_set_push((s32) self, vec_add_xyz(bias, vec_with_length(vec_normalize(vec_with_y(motion, 0.0f)), -0.99999995f)), 0.92f);
finish:
    if (arg1 != 0) {
        goto notify;
    }
    M2C_MEMBER(&D_003B20A0, E32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, E32 *, 0x64) & ~4);
    func_00192E70(0);
    return;
notify:
    {
        VecUnion *m = (VecUnion *)matrix_top();
        s32 first = -1;
        s32 second = 0;

        script_begin();
        script_push(script_int(first));
        script_push(script_int(second));
        script_push_matrix(m);
        SCRIPT_RECEIVER(receiver)((s32)receiver, 9, (s128)0);
        script_end();
    }
    self->unkA68 = 0;
    if (!(random_unit() < 0.5f)) {
        goto block_50;
    }
    self->unk10C0 = 1;
block_50:
    sound_play(0x41);
    sound_play(0x42);
    sound_play(0x43);
    if (D_003B20A0.map == 0x61) {
        goto block_53;
    }
    if (func_001C6808(D_003B20A0.stage) != 0) {
        goto block_56;
    }
    if ((limit - 1) >= func_001BB2A8(D_003B20A0.stage)) {
        goto block_55;
    }
block_53:
    sound_play(0x1822);
    goto block_56;
block_55:
    {
        s32 *sounds = D_004D5660;
        sounds += random_below(3);
        sound_play(*sounds);
    }
block_56:
    if (func_001BB2A8(D_003B20A0.stage) >= limit) {
        goto block_58;
    }
    goto restore;
block_58:
    if (D_003B20A0.stage != 0x17) {
        goto block_62;
    }
    if (D_003E0664[0] >= 3) {
        goto block_63;
    }
    if (D_003B20A0.unkCC == 0) {
        goto restore;
    }
block_62:
block_63:
    if (D_003B20A0.stage != 0x1A) {
        goto block_65;
    }
    if (D_003E0664[0] < 3) {
        goto restore;
    }
block_65:
    self->unkA5C = 0;
    M2C_MEMBER(&D_003B20A0, E32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, E32 *, 0x64) | 4);
    lights_delete_short();
    func_00199AF8(0);
    func_00192E70(0x20);
    player_clear_start();
    return;
restore:
    globals = &D_003B20A0;
    {
        s32 mask = ~4;
        M2C_MEMBER(globals, E32 *, 0x64) &= mask;
    }
    func_00192E70(0);
    func_00199AF8(1);
    mecha_info_send_get_u(M2C_MEMBER(receiver, VecUnion *, 0).v);
    {
        s32 stage = D_003B20A0.stage;
        if (stage == 0x17) {
            func_0019D840(M2C_MEMBER((void *)D_0051F3D0, VecUnion *, 0).v);

        } else if (stage == 0x1A) {
            func_0019D840(M2C_MEMBER((void *)D_0051F3E0, VecUnion *, 0).v);
        }
    }
}

/* The names are guesses. */
typedef struct {
    VecUnion pos;
    u8 pad10[0x2C];
    s32 unk3C;
} Item;
typedef struct {
    u8 pad0[0x534];
    f32 unk534;
    u8 pad538[0x3B8];
    VecUnion unk8F0, unk900;
    u8 pad910[0x138];
    s32 unkA48;
    s8 unkA4C;
    u8 padA4D[0x17];
    s32 unkA64;
    u8 padA68[0xC];
    s32 count;
    u8 padA78[0x18];
    VecUnion unkA90, unkAA0;
    Item *items[64];
    VecUnion unkBB0;
} Object;
/* what the scratchpad holds from 0x70003000 on */
typedef struct {
    u8 pad0[0x240];
    VecUnion unk240;
} Pad;
#define PAD ((Pad *) 0x70003000)

void func_0028ECD8(s32, s128);
s128 shot_position(s32);
s128 shot_speed(s32);
s32 player_getyou_name_start(Object *, s128);

void player_getyou_step_shot(Object *object) {
    s32 i;

    for (i = 0; i < object->count; i++) {
        Item *item = object->items[i];

        if (object->unkA4C != 1) {
            continue;
        }
        if (object->unkA64 == 0x45) {
            VecUnion *m;
            s32 first, second;

            if (item->unk3C == 0) {
                object->unkA4C = 0;
                player_getyou_end((s32) object, 0);
                return;
            }
            m = (VecUnion *) matrix_top();
            first = 0;
            second = 0;
            script_begin();
            script_push(script_int(first));
            script_push(script_int(second));
            script_push_matrix(m);
            SCRIPT_RECEIVER(item)(item, 9, (s128) 0);
            script_end();
            object->unk534 = 0.0f;
            player_getyou_name_start(object, item->pos.v);
        } else if (object->unkA64 == 0x3F) {
            s32 first, second;

            mat_identity((void *) 0x70003210);
            if (object->unkA48 == 9) {
                s128 pos = shot_position(3);

                pos = vec_add_xyz(vec_scale_xyz(object->unkA90.v, 0.5f), vec_scale_xyz(pos, 0.5f));
                func_0028ECD8(3, pos);
                PAD->unk240.v = vec_add_xyz(pos, vec_with_length(shot_speed(3), 4.9999996f));
                PAD->unk240.f[1] += -3.9999998f;
                object->unkA90.v = PAD->unk240.v;
            } else {
                PAD->unk240.v = vec_add_xyz(object->unkBB0.v, vec_add_xyz(object->unk8F0.v, object->unk900.v));
                PAD->unk240.f[1] += -3.9999998f;
                object->unkA90.v = PAD->unk240.v;
            }
            first = 1;
            second = 0;
            script_begin();
            script_push(script_int(first));
            script_push(script_int(second));
            script_push_matrix((VecUnion *) 0x70003210);
            SCRIPT_RECEIVER(item)(item, 9, (s128) 0);
            script_end();
            object->unk534 = 0.0f;
        }
    }
}
