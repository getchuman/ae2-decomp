#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

extern s128 D_005239D0[];
s32 effect_make_turned(s128, s128, s128, f32);
s128 sound_play(s32);

s128 func_0030AF30(s32 arg0, s32 arg1, s128 unused) {
    s32 id = low_word(script_arg(2));

    if (M2C_FIELD(arg1, s32 *, 0x7C) == 0 && (id == 0x11 || id == 0x12)) {
        effect_make_turned(D_005239D0[0], M2C_FIELD(arg1, s128 *, 0x20), 0, random_unit() * 0.2f + 1.2f);
        sound_play(0x20);
        M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x80), s32 *, 0xA9C) = 1;
        M2C_FIELD(arg1, s32 *, 0x7C) = 1;
    }
    return 0;
}
