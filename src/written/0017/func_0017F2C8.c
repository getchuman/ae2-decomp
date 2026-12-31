#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0013A8C0(s32, s128, f32);
s128 direction_between_flat(s128, s128);
s128 player_place(void) __attribute__((pure));
void boss_hit_player(s32, s128, s32, s32);

s32 func_0017F2C8(s32 arg0, s128 arg1, s32 arg2, f32 fparg0) {
    s32 result;

    result = func_0013A8C0(0, arg1, fparg0);
    if (result != 0) {
        boss_hit_player(arg0, direction_between_flat(arg1, player_place()), arg2, 0);
    }
    return result;
}
