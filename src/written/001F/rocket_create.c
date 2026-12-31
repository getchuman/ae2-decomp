#include "mmi.h"
#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "version.h"
s32 rocket_settings_find(s32, s128);
s32 effect_cont_new(s128, s128, s128, f32, s128);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);
s32 effect_make(s128, s128);
s32 motion_find(s128);
s32 motion_length(s32);
s32 model_find(s128);

extern s32 D_0053659C;

static inline f32 random_between(f32 low, f32 high) {
    return low + random_unit() * (high - low);
}

void rocket_create(s32 arg0, s32 arg1) {
    s32 shape = arg1 + 0xC0;
    s64 mask = low_long(script_arg(3));
    s32 target = low_word(script_arg(2));
    s32 param = (s32)(s64)script_arg(1);
    s32 data = rocket_settings_find(D_0053659C, script_arg(0));
    void *matrix;
    s32 id, high, timer, flags, i, texture;
    s128 pos, spread, dir, name, soundPos;

    M2C_FIELD(arg1, s32 *, 0) = data;
    id = func_001DA978(arg0);
    M2C_FIELD(arg1, s64 *, 0x10) = mask;
    M2C_FIELD(arg1, u64 *, 8) = (u32)id;
    timer = M2C_FIELD(data, s32 *, 0x38);
    high = M2C_FIELD(data, s32 *, 0x3C);
    M2C_FIELD(arg1, s32 *, 0x18) = target;
    M2C_FIELD(arg1, s32 *, 0x1C) = FRAMES_DOWN(timer + random_below(high - timer));
    M2C_FIELD(arg1, s32 *, 0x20) = param;
    flags = (s32)(M2C_FIELD(data, f32 *, 0x40) * 10.0f);
    name = M2C_FIELD(data, s128 *, 0x50);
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
    M2C_FIELD(arg1, s32 *, 0x24) = flags;
    pos = object_position(arg0);
    M2C_FIELD(arg1, s128 *, 0x40) = pos;
    M2C_FIELD(arg1, s128 *, 0x30) = vec_add(pos, vec_only_y(M2C_FIELD(data, f32 *, 0x7C)));
    spread = vec_scale(vec_random(), M2C_FIELD(data, f32 *, 0x74));
    dir = vec_normalize(vec_add(object_direction(arg0), spread));
    M2C_FIELD(arg1, s128 *, 0x50) = dir;
    M2C_FIELD(arg1, s128 *, 0x70) = func_001B28A8(vec_axis_z(), dir);
    M2C_FIELD(arg1, f32 *, 0x60) = PER_FRAME(random_between(M2C_FIELD(data, f32 *, 0x68), M2C_FIELD(data, f32 *, 0x6C)));
    matrix = (void *)(arg1 + 0x80);
    func_001B2B10(M2C_FIELD(arg1, s128 *, 0x70));
    mat_store_rotation(matrix);
    M2C_FIELD(shape, s32 *, 0x4C) = 7;
    M2C_FIELD(shape, s32 *, 0x44) = model_find(M2C_FIELD(data, s128 *, 0x10));
    texture = motion_find(M2C_FIELD(data, s128 *, 0x20));
    M2C_FIELD(shape, s32 *, 0x48) = 0;
    M2C_FIELD(shape, s32 *, 0x40) = texture;
    M2C_FIELD(arg1, s32 *, 0x200) = motion_length(texture);
    name = M2C_FIELD(data, s128 *, 0x90);
    soundPos = M2C_FIELD(arg1, s128 *, 0x40);
    if (vec_is_nonzero(name)) {
        effect_make(name, soundPos);
        soundPos = M2C_FIELD(arg1, s128 *, 0x40);
    }
    id = sound_find(M2C_FIELD(data, s128 *, 0xD0));
    if (id >= 0) {
        sound_play_at(id, soundPos, 1.0f);
    }
    soundPos = M2C_FIELD(arg1, s128 *, 0x40);
    id = sound_find(M2C_FIELD(data, s128 *, 0xE0));
    if (id >= 0) {
        sound_play_at(id, soundPos, 1.0f);
    }
    soundPos = vec_negate(M2C_FIELD(arg1, s128 *, 0x50));
    M2C_FIELD(arg1, s32 *, 0x204) = effect_cont_new(M2C_FIELD(data, s128 *, 0xA0), M2C_FIELD(arg1, s128 *, 0x40), soundPos, 1.0f, (s128)0);
}
