#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "vec_random_xz.h"
#include "float_minmax.h"
#include "setting_entries.h"

void func_001AD330(s32, s128, s32, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, s32);
s128 item_message(s32, s32, s128);
s32 player_first(void);
s32 motion_find(s128);
s32 model_find(s128);
typedef struct { s128 a, b, c; } Entry;
extern Entry D_004D1B00[];
extern M2C_UNK D_0051E850[];
extern M2C_UNK D_0051E860[];
extern M2C_UNK D_0051E870[];
extern M2C_UNK D_0051E880[];
extern M2C_UNK D_0051E890[];
extern s32 D_00536660;
s32 map_memory_get(s128);
s32 func_001DA648(void);
s32 item_find_free(void);
s32 item_kind_find(s32);
extern s128 D_0051EA10[], D_0051EA20[], D_0051EA30[], D_0051EA40[], D_0051EA50[];

s128 item_make(s128 arg0, s128 position, s128 arg2, s32 kind, s128 packed) {
    VecUnion hit;
    VecUnion normal;
    f32 low;
    f32 y;
    s128 direction;
    f32 height;
    s128 rotated;
    s128 temp_v0;
    s128 temp_v1_2;
    s128 temp_v1_3;
    s128 key;
    s32 object;
    s32 index;
    s32 result;
    void *state;
    s32 flags;
    s32 test;
    key = arg0;
    rotated = prot3w(packed);
    object = low_word(rotated);
    state = (void *) low_word(packed);
    packed = pcpyud_a0(packed);
    index = low_word(packed);
    packed = prot3w(packed);
    flags = low_word(packed);

    M2C_FIELD(state, s8 *, 0xC) = (s8) (flags & 1);
    test = vec_is_zero(key);
    if (test != 0) {
        key = M2C_FIELD((void *)D_0051E850, VecUnion *, 0).v;
    }
    func_001AD330(object, key, (s32) state, (s32) item_message);
    M2C_FIELD(object, s32 *, 0x3C) = 1;
    M2C_FIELD(object, f32 *, 0x4C) = (f32) 2.9999998f;
    M2C_FIELD(object, f32 *, 0x48) = (f32) 2.9999998f;
    M2C_FIELD(state, s8 *, 0xA) = (s8) kind;
    M2C_FIELD(state, s8 *, 0xB) = (s8) kind;
    M2C_FIELD(state, VecUnion *, 0x50).v = vec_axis_y();
    M2C_FIELD(state, s8 *, 0xF) = 0;
    M2C_FIELD(state, s8 *, 0x10) = 0;
    M2C_FIELD(state, s8 *, 9) = 0;
    if (M2C_FIELD(state, s8 *, 0xC) != 0) {
        if (vec_equal(key, M2C_FIELD((void *)D_0051E860, VecUnion *, 0).v) != 0) {
            M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(vec_random_xz(), 0.33f);
            temp_v0 = vec_add(M2C_FIELD(state, VecUnion *, 0x40).v, M2C_FIELD(player_first(), VecUnion *, 0x20).v);
            M2C_FIELD(state, VecUnion *, 0x40).v = temp_v0;

            y = 1.1f;
            y += random_unit() * 0.3000001f;
            M2C_FIELD(state, VecUnion *, 0x40).v = vec_with_y(temp_v0, y);
        } else {
            if (vec_equal(key, *(s128 *) D_0051E870)) {
                M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(vec_random(), 0.1f);
                low = random_unit();
                M2C_FIELD(state, s32 *, 0x4C) = 0;
                M2C_FIELD(state, f32 *, 0x44) = low * 2.9999998f;
            } else if (vec_equal(key, *(s128 *) D_0051E880)) {
                f32 speed;
                direction = vec_random();
                speed = 3.0f;
                speed += random_unit() * 5.0f;
                M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(direction, speed * 0.1f);
                M2C_FIELD(state, f32 *, 0x44) = float_abs(M2C_FIELD(state, f32 *, 0x44)) * 3.4f + 0.49999998f;
                M2C_FIELD(state, s32 *, 0x4C) = 0;
            } else if (vec_equal(key, *(s128 *) D_0051E890)) {
                f32 speed;
                direction = vec_random();
                speed = 3.0f;
                speed += random_unit() * 9.0f;
                M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(direction, speed * 0.1f);
                M2C_FIELD(state, f32 *, 0x44) = float_abs(M2C_FIELD(state, f32 *, 0x44)) * 3.0f + 0.49999998f;
                M2C_FIELD(state, s32 *, 0x4C) = 0;
            } else {
                M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(vec_random(), 0.49999998f);
                M2C_FIELD(state, f32 *, 0x44) = float_abs(M2C_FIELD(state, f32 *, 0x44)) * 3.0f + 0.49999998f;
                M2C_FIELD(state, s32 *, 0x4C) = 0;
            }
        }
        temp_v1_2 = vec_add(position, vec_set(0.0f, 0.99999995f, 0.0f, 0.0f));
        temp_v1_3 = vec_with_w(temp_v1_2, 1.0f);
        M2C_FIELD(state, f32 *, 0x6C) = low_float(rotated);
        M2C_FIELD(state, VecUnion *, 0x20).v = temp_v1_3;
        M2C_FIELD(state, s8 *, 8) = 1;
    } else {
        M2C_FIELD(state, VecUnion *, 0x40).v = (s128) 0;
        result = map_hit_line(vec_add_xyz(position, vec_set(0.0f, 5.0f, 0.0f, 0.0f)), vec_add_xyz(position, vec_set(0.0f, -50.0f, 0.0f, 0.0f)), (s32) &hit, (s32) &normal, 7, 0);
        if (result == 2) {
            height = low_float(prot3w(position));
            M2C_FIELD(state, f32 *, 0x6C) = hit.f[1];
            M2C_FIELD(state, VecUnion *, 0x50).v = normal.v;
            if ((height - hit.f[1]) < 10.0f) {
                position = hit.v;
            }
        } else if (result == 0) {
            M2C_FIELD(state, s8 *, 0x10) = 1;
        }
        M2C_FIELD(state, VecUnion *, 0x20).v = position;
        M2C_FIELD(state, s8 *, 8) = 2;
    }
    M2C_FIELD(object, VecUnion *, 0x10).v = (s128) M2C_FIELD(state, VecUnion *, 0x20).v;
    M2C_FIELD(state, f32 *, 0x68) = (f32) ((random_unit() * 0.8f) + 2.7999998f);
    M2C_FIELD(state, s32 *, 0x7C) = random_below(3);
    M2C_FIELD(state, s32 *, 0x64) = index;
    M2C_FIELD(state, s32 *, 0x60) = 0;
    M2C_FIELD(state, f32 *, 0x70) = (f32) (random_unit() * 6.2831841f);
    M2C_FIELD(state, f32 *, 0x74) = (f32) ((random_unit() * 0.069813163f) + 0.1745329f);
    if (random_unit() < 0.5f) {
        M2C_FIELD(state, f32 *, 0x74) = (f32) -M2C_FIELD(state, f32 *, 0x74);
    }
    if (kind == 0xA) {
        D_00536660 += 1;
    }
    M2C_FIELD(state, AnyField *, 0).w = model_find(D_004D1B00[kind].b);
    M2C_FIELD(state, s32 *, 4) = motion_find(D_004D1B00[kind].c);
    return 0;
}

void items_make_from_map(void) {
    s32 done;

    settings_select(func_001DA648(), D_0051EA10[0], D_0051EA20[0]);
    while ((done = settings_next()) == 0) {
        s32 slot = item_find_free();
        s128 name = setting_value(NAME("name"));
        s128 pos = setting_value(NAME("pos"));
        s32 kind = item_kind_find(low_word(setting_value(NAME("kind"))));
        s128 value = vec_words(slot + 0x50, slot, done, done);

        if (map_memory_get(name) == 0) {
            if (slot == 0) {
                break;
            }
            item_make(name, pos, 0, kind, value);
        }
    }
    settings_deselect();
}
