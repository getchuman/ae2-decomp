#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "version.h"

extern s128 D_0051E8A0[], D_0051E8B0[];
s128 func_001DA878(s32);
void func_001DABA8(s32);

s32 sound_play(s32);
s32 effect_make(s128, s128);
s32 player_first(void);
void item_remove(s32, s32);

s32 func_00291208(s32 arg0, s32 arg1) {
    s32 who;

    if (M2C_FIELD(arg1, s32 *, 0x60) < FRAMES(20)) {
        return 1;
    }
    who = low_word(script_arg(1));
    if (who == player_first()) {
        return M2C_FIELD(arg1, s32 *, 0x60) < FRAMES(40);
    }
    if (M2C_FIELD(who, s32 *, 0x38) != (s32) func_001DABA8) {
        return 0;
    }
    if (!vec_equal(func_001DA878(M2C_FIELD(who, s32 *, 0x34)), D_0051E8A0[0])) {
        return 0;
    }
    effect_make(D_0051E8B0[0], vec_add(M2C_FIELD(arg1, s128 *, 0x20), vec_only_y(2.9999998f)));
    sound_play(0x14);
    SCRIPT_RECEIVER(who)(who, 0x37, (s128) 0);
    item_remove(arg0, arg1);
    return 1;
}
