#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
#include "low_dword.h"
#include "script_stack.h"

s32 func_00130090(s32, s128);
s32 func_001B7E98(s128);
s128 func_001DA888(s32);
s32 func_001DA978(s32);
void func_001F8C58(s32);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
s32 func_003480D0(s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
extern s32 D_005365A4;
s32 func_00192278(f32, s128, s128, s128, s128);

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
        func_002812C0(name, at, way, 1.0f);
    }
}

static inline void play_sound(s128 name, s128 at) {
    s32 sound = func_001B7E98(name);

    if (sound >= 0) {
        func_001B7A88(sound, at, 1.0f);
    }
}

/* Matching device: retain the packed input in v1 and its upper half in v0. */
static inline s128 with_y(s128 x, f32 y) {
    register s128 vec __asm__("$3") = x;
    register s128 high __asm__("$2") = pcpyud(vec, vec);
    s128 low = pextlw(y, vec);
    return pcpyld(high, low);
}

void func_001F8D20(s32 arg0, s32 arg1) {
    u32 number;
    f32 rise;
    s128 velocity;
    u32 shape = 0x100 + arg1;
    s128 target = script_arg(0);
    s32 kind = low_word(script_arg(2));
    s128 name = script_arg(1);
    s64 owner = low_dword(script_arg(3));

    f32 distance;
    u32 item = func_00130090(D_005365A4, name);
    u32 texture;
    s128 direction;
    s128 eye, asset;

    M2C_FIELD(arg1, s32 *, 0) = item;
    M2C_FIELD(arg1, u64 *, 8) = (u32) func_001DA978(arg0);
    M2C_FIELD(arg1, s64 *, 0x10) = owner;
    M2C_FIELD(arg1, s32 *, 0x18) = kind;
    M2C_FIELD(arg1, s32 *, 0x1C) = name_flags(M2C_FIELD(item, s128 *, 0x40), M2C_FIELD(item, f32 *, 0x3C) * 10.0f);
    eye = func_001DA888(arg0);
    direction = vec_sub(target, eye);
    distance = vec_x(vec_length(vec_drop_y(direction)));
    rise = float_min((low_float(prot3w(direction)) / (distance / M2C_FIELD(item, f32 *, 0x58))) +
                     ((0.5f * M2C_FIELD(item, f32 *, 0x5C)) * (distance / M2C_FIELD(item, f32 *, 0x58))),
                    0.5f * M2C_FIELD(item, f32 *, 0x58));
    M2C_FIELD(arg1, s128 *, 0x30) = eye;
    M2C_FIELD(arg1, s128 *, 0x40) = eye;
    direction = vec_normalize_xz(direction);
    M2C_FIELD(arg1, s128 *, 0x60) = direction;
    velocity = with_y(vec_scale(direction, M2C_FIELD(item, f32 *, 0x58)), rise);
    M2C_FIELD(arg1, s128 *, 0x50) = velocity;
    M2C_FIELD(arg1, s128 *, 0x60) = vec_normalize(velocity);
    M2C_FIELD(arg1, s128 *, 0x70) = vec_only_y(-M2C_FIELD(item, f32 *, 0x5C));
    mat_identity(&M2C_FIELD(arg1, s128 *, 0x80));
    func_001F8C58(arg1);
    M2C_FIELD(arg1, s32 *, 0x20) = M2C_FIELD(M2C_FIELD(arg1, s32 *, 0), s32 *, 0x38);
    M2C_FIELD(arg1, s32 *, 0x24) = (0.0f < M2C_FIELD(item, f32 *, 0x50)) ? (1) : (0);
    number = func_003480D0(M2C_FIELD(M2C_FIELD(arg1, s32 *, 0), s128 *, 0x10));
    asset = M2C_FIELD(M2C_FIELD(arg1, s32 *, 0), s128 *, 0x20);
    M2C_FIELD(shape, s32 *, 0x44) = number;
    texture = func_00342F38(asset);
    M2C_FIELD(shape, s32 *, 0x4C) = 7;
    M2C_FIELD(shape, s32 *, 0x40) = texture;
    M2C_FIELD(shape, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg1, s32 *, 0x240) = func_00342F70(texture);
    start_effect(M2C_FIELD(item, s128 *, 0x70), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg1, s128 *, 0x60));
    play_sound(M2C_FIELD(item, s128 *, 0xC0), M2C_FIELD(arg1, s128 *, 0x30));
    M2C_FIELD(arg1, s32 *, 0x244) = func_00192278(1.0f, M2C_FIELD(item, s128 *, 0x80), M2C_FIELD(arg1, s128 *, 0x30), vec_negate(M2C_FIELD(arg1, s128 *, 0x60)), 0);
}
