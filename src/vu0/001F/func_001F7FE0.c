#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);
static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}
static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = func_001B7E98(name);

    if (id >= 0) {
        func_001B7A88(id, pos, volume);
    }
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

s128 func_001DA880(s32);
s32 func_001DA978(s32);
void func_00272058(f32, f32, f32, s32);

void func_001F7FE0(s32 arg0, s32 arg1) {
    s64 list[32];
    s32 info = M2C_FIELD(arg1, s32 *, 0);
    s32 me = func_001DA978(arg0);
    s128 name = func_001DA880(arg0);
    s32 hits = 0;
    s32 n = func_001D3428(M2C_FIELD(arg1, s128 *, 0x40), M2C_FIELD(info, f32 *, 0x60), 0x20, list, 32);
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
        func_00272058(0.6f, 15.0f, 0.0f, 0x16);
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    }
}
