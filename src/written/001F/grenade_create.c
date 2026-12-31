#include "mmi.h"
#include "common.h"
#include "m2c_macros.h"

#include "vu0.h"
#include "script_stack.h"
#include "matrix_stack.h"
#include "objects/grenade.h"
#include "version.h"

s32 grenade_settings_find(s32, s128);
s32 effect_cont_new(s128, s128, s128, f32, s128);
s32 func_00192458(s32, s128, f32);
s32 sound_find(s128);
s128 object_position(s32);
s32 func_001DA978(s32);
s32 motion_find(s128);
s32 motion_length(s32);
s32 model_find(s128);
extern s32 D_005365A0;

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

static inline s32 start_sound(s128 name, s128 at) {
    s32 sound = sound_find(name);
    s32 id = 0;

    if (sound >= 0) {
        id = func_00192458(sound, at, 1.0f);
    }
    return id;
}

void grenade_create(s32 arg0, Grenade *self) {
    u32 shape = (s32) self + 0x80;
    s64 owner = low_long(script_arg(3));
    s128 target = script_arg(0);
    s32 kind = low_word(script_arg(2));
    s128 name = script_arg(1);
    s128 at = object_position(arg0);
    s32 item = grenade_settings_find(D_005365A0, name);
    f32 time;
    s32 number;
    f32 rise;
    f32 fall;
    f32 turn;
    f32 height;
    s128 axis;
    u32 flags;

    (s32) self->config = item;
    M2C_FIELD((s32) self, u64 *, 8) = (u32) func_001DA978(arg0);
    self->unk10 = owner;
    self->unk18 = kind;
    flags = name_flags(M2C_FIELD(item, s128 *, 0x50), M2C_FIELD(item, f32 *, 0x44) * 10.0f);
#ifdef VERSION_SCES_50885
    self->unk1C = flags;
    self->unk20 = FRAMES_DOWN(M2C_FIELD(item, s32 *, 0x40));
    self->unk24 = 0;
    height = M2C_FIELD(item, f32 *, 0x34);
    time = M2C_FIELD(item, f32 *, 0x38);
    self->unk30.v = at;
#else
    height = M2C_FIELD(item, f32 *, 0x34);
    time = M2C_FIELD(item, f32 *, 0x38);
    self->unk30.v = at;
    self->unk1C = flags;
    self->unk20 = M2C_FIELD(item, s32 *, 0x40);
    self->unk24 = 0;
#endif
    rise = (height + height) / time;
    fall = (height * (-2.0f)) / (time * time);
    self->unk40.v = vec_sub(target, at);
    self->unk40.v = vec_scale(self->unk40.v, PER_FRAME(0.5f) / time);
    self->unk40.v = vec_with_y_in_high(self->unk40.v, PER_FRAME(rise));
    self->unk50.v = vec_only_y(PER_FRAME(fall));
    axis = vec_cross(self->unk40.v, vec_axis_y());
    turn = 0.05f;
    turn += 0.15f * random_unit();
    turn = PER_FRAME(turn);
    self->unk60.v = vec_unit_w();
    self->unk70.v = quat_axis_angle(vec_normalize(axis), turn);
    M2C_FIELD(shape, s32 *, 0x44) = model_find(M2C_FIELD(item, s128 *, 0x10));
    number = motion_find(M2C_FIELD(item, s128 *, 0x20));
    M2C_FIELD(shape, s32 *, 0x4C) = 7;
    M2C_FIELD(shape, s32 *, 0x40) = number;
    M2C_FIELD(shape, s32 *, 0x48) = 0;
    self->unk1C0 = motion_length(number);
    self->unk1C4 = effect_cont_new(M2C_FIELD(item, s128 *, 0xA0), at, vec_axis_y(), 1.0f, 0);
    self->unk1C8 = start_sound(M2C_FIELD(item, s128 *, 0x130), at);
}
