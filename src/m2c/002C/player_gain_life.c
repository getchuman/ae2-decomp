#include "common.h"
#include "m2c_macros.h"

void func_00199790(s32);
s128 sound_play(s32);
extern M2C_UNK D_003E0660[];

void player_gain_life(void) {
    void *base_D_003E0660 = D_003E0660;
    if (M2C_FIELD(base_D_003E0660, s32 *, 8) < 0x63) {
        M2C_FIELD(base_D_003E0660, s32 *, 8) = (s32) (M2C_FIELD(base_D_003E0660, s32 *, 8) + 1);
    }
    sound_play(0x25);
    func_00199790(1);
}
