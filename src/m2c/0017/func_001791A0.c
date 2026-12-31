#include "common.h"
#include "m2c_macros.h"

void boss_override_texture(s32, s128, s128);
extern M2C_UNK D_003B3840[];
extern s128 D_004F6970[];

void func_001791A0(s32 arg0, s32 arg1) {
    boss_override_texture(*(s128 *)arg0, D_004F6970[0], *(s128 *)((void *)D_003B3840 + (arg1 * 0x10)));
}
