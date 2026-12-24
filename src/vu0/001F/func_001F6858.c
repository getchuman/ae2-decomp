#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s32 answer = 0;
    s128 r;

    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
        script_end();
        answer = low_word(r);
    }
    return answer;
}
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

s32 func_001DA978(s32);

void func_001F6858(s32 arg0, s32 arg1) {
    s64 list[32];
    s32 info = M2C_FIELD(arg1, s32 *, 0);
    s32 hit = 0;
    s32 n = func_001D3608(M2C_FIELD(arg1, s128 *, 0x40), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(info, f32 *, 0x54), 0x20, list, 32);
    s32 i;

    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if (!same_id(id, Fd(arg1, 8)) && !same_id(id, Fd(arg1, 0x10)) && !same_id(id, Fd(arg1, 0x18))) {
            hit |= ask_message_8((s32) id, (s32) (id >> 32), func_001DA978(arg0), 0x18, M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg1, s128 *, 0x50)) == 3;
        }
    }
    if (hit) {
        effect_at(M2C_FIELD(info, s128 *, 0x90), M2C_FIELD(arg1, s128 *, 0x30));
        sound_at(M2C_FIELD(info, s128 *, 0xF0), M2C_FIELD(arg1, s128 *, 0x30), 1.0f);
        if (M2C_FIELD(info, s32 *, 0x50) == 0) {
            M2C_FIELD(arg1, s32 *, 0x28) = 0;
        }
    }
}
