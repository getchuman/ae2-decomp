#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void func_0019A6E0(s32, f32);
void sound_stop(s32);
s32 shots_end(s32);

s32 player_swim_exit(Player *self) {
    s32 value2;
    s32 value1;
    s32 temp_a0;
    s32 var_v0;

    value2 = self->unk368;
    temp_a0 = value2;
    var_v0 = 1;
    if (!((u32) (temp_a0 - 0x11) >= 2U)) {
        return var_v0;
    }
    if ((temp_a0 != 0x2D) && (temp_a0 != 0x30)) {
        func_0019A6E0(0, 0.0f);
        shots_end(3);
    }
    self->unkA0C = 0;
    sound_stop(self->unk1060);
    self->unk1060 = -1;
    value1 = self->unk1064;
    sound_stop(value1);
    self->unk1064 = -1;
    var_v0 = 0;
    return var_v0;
}
