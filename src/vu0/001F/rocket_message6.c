#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 effect_make(s128, s128);
static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        effect_make(name, pos);
    }
}
static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = sound_find(name);

    if (id >= 0) {
        sound_play_at(id, pos, volume);
    }
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

s128 func_001DA880(s32);
s32 func_001DA978(s32);
void camera_shake(f32, f32, f32, s32);

void rocket_message6(s32 arg0, s32 arg1) {
    s64 list[32];
    s32 info = M2C_FIELD(arg1, s32 *, 0);
    s32 me = func_001DA978(arg0);
    s128 name = func_001DA880(arg0);
    s32 hits = 0;
    s32 n = map_find_hulls(M2C_FIELD(arg1, s128 *, 0x40), M2C_FIELD(info, f32 *, 0x60), 0x20, list, 32);
    s32 i;

    for (i = 0; i < n; i++) {
        s64 id = list[i];
        s32 who = (s32) id;
        s32 part = (s32) (id >> 32);

        if (same_id(id, Fd(arg1, 8)) || same_id(id, Fd(arg1, 0x10))) {
            continue;
        }
        if (vec_is_nonzero(name) && vec_equal(name, M2C_FIELD(who, s128 *, 0))) {
            continue;
        }
        send_message_8(who, part, me, 0x18, M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s128 *, 0x40), M2C_FIELD(arg1, s128 *, 0x50));
        hits++;
    }
    if (hits) {
        effect_at(M2C_FIELD(info, s128 *, 0xC0), M2C_FIELD(arg1, s128 *, 0x40));
        sound_at(M2C_FIELD(info, s128 *, 0x100), M2C_FIELD(arg1, s128 *, 0x40), 1.0f);
        camera_shake(0.6f, 15.0f, 0.0f, 0x16);
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    }
}
