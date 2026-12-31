#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "objects/stone.h"
#include "version.h"

s32 stone_settings_find(s32, s128);
s32 sound_find(s128);
s128 object_position(s32);
s32 func_001DA978(s32);
void func_001F8C58(s32);
s32 motion_find(s128);
s32 motion_length(s32);
s32 model_find(s128);
s32 sound_play_at(s32, s128, f32);
s32 effect_make_turned(s128, s128, s128, f32);
extern s32 D_005365A4;
s32 effect_cont_new(s128, s128, s128, f32, s128);

static inline s32 name_flags(s128 name, s32 flags) {
    s32 i;

    for (i = 0; i < 15; i++) {
        s8 c = vec_from_byte(name, i);

        if (c == 'k') {
            flags |= 0x10000;
        } else if (c == 'v') {
            flags |= 0x100000;
        } else if (c == 's') {
            flags |= 0x200000;
        } else {
            break;
        }
    }
    return flags;
}

static inline void start_effect(s128 name, s128 at, s128 way) {
    if (vec_is_nonzero(name)) {
        effect_make_turned(name, at, way, 1.0f);
    }
}

static inline void play_sound(s128 name, s128 at) {
    s32 sound = sound_find(name);

    if (sound >= 0) {
        sound_play_at(sound, at, 1.0f);
    }
}

void stone_create(s32 arg0, Stone *self) {
    u32 number;
    f32 rise;
    s128 velocity;
    u32 shape = 0x100 + (s32) self;
    s128 target = script_arg(0);
    s32 kind = low_word(script_arg(2));
    s128 name = script_arg(1);
    s64 owner = low_long(script_arg(3));

    f32 distance;
    u32 item = stone_settings_find(D_005365A4, name);
    u32 texture;
    s128 direction;
    s128 eye, asset;

    (s32) self->config = item;
    M2C_FIELD((s32) self, u64 *, 8) = (u32) func_001DA978(arg0);
    self->unk10 = owner;
    self->unk18 = kind;
    self->unk1C = name_flags(M2C_FIELD(item, s128 *, 0x40), M2C_FIELD(item, f32 *, 0x3C) * 10.0f);
    eye = object_position(arg0);
    direction = vec_sub(target, eye);
    distance = vec_x(vec_length(vec_drop_y(direction)));
    rise = float_min((low_float(prot3w(direction)) / (distance / M2C_FIELD(item, f32 *, 0x58))) +
                     ((0.5f * M2C_FIELD(item, f32 *, 0x5C)) * (distance / M2C_FIELD(item, f32 *, 0x58))),
                    0.5f * M2C_FIELD(item, f32 *, 0x58));
    self->unk30.v = eye;
    self->unk40.v = eye;
    direction = vec_normalize_xz(direction);
    M2C_FIELD((s32) self, s128 *, 0x60) = direction;
    self->unk50.v = vec_scale(self->unk60.v, PER_FRAME(M2C_FIELD(item, f32 *, 0x58)));
    velocity = vec_with_y_in_high(self->unk50.v, PER_FRAME(rise));
    self->unk50.v = velocity;
    M2C_FIELD((s32) self, s128 *, 0x60) = vec_normalize(velocity);
    self->unk70.v = vec_only_y(PER_FRAME(-M2C_FIELD(item, f32 *, 0x5C)));
    mat_identity(&self->unk80.v);
    func_001F8C58((s32) self);
    self->unk20 = FRAMES_DOWN(self->config->life);
    self->unk24 = (0.0f < M2C_FIELD(item, f32 *, 0x50)) ? (1) : (0);
    number = model_find(self->config->model);
    asset = self->config->anim;
    M2C_FIELD(shape, s32 *, 0x44) = number;
    texture = motion_find(asset);
    M2C_FIELD(shape, s32 *, 0x4C) = 7;
    M2C_FIELD(shape, s32 *, 0x40) = texture;
    M2C_FIELD(shape, f32 *, 0x48) = 0.0f;
    self->unk240 = motion_length(texture);
    start_effect(M2C_FIELD(item, s128 *, 0x70), self->unk30.v, self->unk60.v);
    play_sound(M2C_FIELD(item, s128 *, 0xC0), self->unk30.v);
    self->unk244 = effect_cont_new(M2C_FIELD(item, s128 *, 0x80), self->unk30.v, vec_negate(self->unk60.v), 1.0f, 0);
}
