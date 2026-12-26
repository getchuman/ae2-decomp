#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
s32 func_00281290(s128, s128);
s32 func_001B7E98(s128);
s32 func_001B7A88(s32, s128, f32);

static inline s32 not_kind(s32 k) {
    return !((u32) (k - 0x16) < 3U);
}

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}

static inline void sound_at(s128 name, s128 pos) {
    s32 id = func_001B7E98(name);

    /* Matching device: prepare the volume before the sound lookup result is tested. */
    register f32 volume __asm__("$f12") = 1.0f;

    if (id >= 0) {
        func_001B7A88(id, pos, volume);
    }
}

s32 func_001F73B0(s32 arg0, s32 arg1) {
    s32 item = M2C_FIELD(arg1, s32 *, 0);
    if (not_kind(low_word(script_arg(2))) && (M2C_FIELD(arg1, s32 *, 0x28) > 0)) {
        M2C_FIELD(arg1, s32 *, 0x28) = 0;
        effect_at(M2C_FIELD(item, s128 *, 0x90), M2C_FIELD(arg1, s128 *, 0x30));
        sound_at(M2C_FIELD(item, s128 *, 0xF0), M2C_FIELD(arg1, s128 *, 0x30));
        return 3;
    }
    return 0;
}
