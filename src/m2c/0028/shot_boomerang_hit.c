#include "common.h"
#include "m2c_macros.h"

s32 effect_make_turned(s128, s128, s128, f32);
void shot_show_hit(s32, s128, s128, s32, s32);
extern M2C_UNK D_0051E590[];

void shot_boomerang_hit(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    shot_show_hit(arg0, arg1, arg2, arg3, 0x801);
    if (arg3 == 2) {
        effect_make_turned(M2C_FIELD((void *)D_0051E590, s128 *, 0), arg1, arg2, 0.8f);
    }
}
