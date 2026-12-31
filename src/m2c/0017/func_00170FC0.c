#include "common.h"
#include "m2c_macros.h"

void boss_sound_play(s32, u32);

void func_00170FC0(s32 arg0, s32 arg1) {
    boss_sound_play(*(s32 *)arg0, (s128) M2C_FIELD((arg0 + (4 * arg1)), s32 *, 0x490));
}
