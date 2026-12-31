#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void boss_sound_play(s32, s32);

void boss_pink_psychic_voice(s32 arg0) {
    s32 self = M2C_FIELD(arg0, s32 *, 0);

    if (M2C_FIELD(arg0, s32 *, 0x61C) == 0) {
        s32 offset = random_below(2) != 0 ? 0x3BC : 0x3C8;

        boss_sound_play(self, M2C_FIELD(arg0 + offset, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 0x61C) = 1;
    }
}
