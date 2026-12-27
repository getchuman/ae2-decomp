#include "low_dword.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "matrix_stack.h"

s32 func_0012F5F8(s32, s128);
s32 func_00192278(f32, s128, s128, s128, s128);
s32 func_00192458(s32, s128, f32);
s32 func_001B7E98(s128);
s128 func_001DA888(s32);
s32 func_001DA978(s32);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
s32 func_003480D0(s128);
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
    s32 sound = func_001B7E98(name);
    s32 id = 0;

    if (sound >= 0) {
        id = func_00192458(sound, at, 1.0f);
    }
    return id;
}

/* Matching device: keep velocity in a0 and pass both vertical components
   through a2 when moving them from the FPU into the packed vectors. */
static inline s128 with_y(s128 x, f32 y) {
    register s128 vec __asm__("$3") = x;
    register s128 high __asm__("$4") = pcpyud(vec, vec);
    register f32 lane __asm__("$6") = y;
    s128 low = pextlw(lane, vec);
    return pcpyld(high, low);
}

void func_001FA0E0(s32 arg0, s32 arg1) {
    u32 shape = arg1 + 0x80;
    s64 owner = low_dword(script_arg(3));
    s128 target = script_arg(0);
    s32 kind = low_word(script_arg(2));
    s128 name = script_arg(1);
    s128 at = func_001DA888(arg0);
    s32 item = func_0012F5F8(D_005365A0, name);
    f32 time;
    s32 number;
    f32 rise;
    f32 fall;
    register s128 v __asm__("$4");
    f32 turn;
    f32 height;
    s128 offset;
    u32 flags;

    M2C_FIELD(arg1, s32 *, 0) = item;
    M2C_FIELD(arg1, u64 *, 8) = (u32) func_001DA978(arg0);
    M2C_FIELD(arg1, s64 *, 0x10) = owner;
    M2C_FIELD(arg1, s32 *, 0x18) = kind;
    flags = name_flags(M2C_FIELD(item, s128 *, 0x50), M2C_FIELD(item, f32 *, 0x44) * 10.0f);
    height = M2C_FIELD(item, f32 *, 0x34);
    time = M2C_FIELD(item, f32 *, 0x38);
    M2C_FIELD(arg1, s128 *, 0x30) = at;
    M2C_FIELD(arg1, s32 *, 0x1C) = flags;
    M2C_FIELD(arg1, s32 *, 0x20) = M2C_FIELD(item, s32 *, 0x40);
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
    rise = (height + height) / time;
    fall = (height * (-2.0f)) / (time * time);
    offset = vec_sub(target, at);
    M2C_FIELD(arg1, s128 *, 0x40) = offset;
    offset = vec_scale(offset, 0.5f / time);
    v = with_y(offset, rise);
    {
        register f32 lane __asm__("$6") = fall;
        M2C_FIELD(arg1, s128 *, 0x50) = pcpyld_0b(pextlw_a0(lane));
    }
    M2C_FIELD(arg1, s128 *, 0x40) = v;
    offset = vec_cross(v, vec_axis_y());
    turn = 0.05f;
    turn += 0.15f * random_unit();
    M2C_FIELD(arg1, s128 *, 0x60) = vec_unit_w();
    M2C_FIELD(arg1, s128 *, 0x70) = quat_axis_angle(vec_normalize(offset), turn);
    M2C_FIELD(shape, s32 *, 0x44) = func_003480D0(M2C_FIELD(item, s128 *, 0x10));
    number = func_00342F38(M2C_FIELD(item, s128 *, 0x20));
    M2C_FIELD(shape, s32 *, 0x4C) = 7;
    M2C_FIELD(shape, s32 *, 0x40) = number;
    M2C_FIELD(shape, s32 *, 0x48) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C0) = func_00342F70(number);
    M2C_FIELD(arg1, s32 *, 0x1C4) = func_00192278(1.0f, M2C_FIELD(item, s128 *, 0xA0), at, vec_axis_y(), 0);
    M2C_FIELD(arg1, s32 *, 0x1C8) = start_sound(M2C_FIELD(item, s128 *, 0x130), at);
}
