#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

M2C_UNK boss_sound_play();
M2C_UNK func_00137CF8();
s32 boss_motion();
M2C_UNK func_0017CA68();

void boss_red_angry(s32 arg0, BossRed *self) {
    s32 temp_s1;
    s32 temp_v1;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s1, self->unk500, 1, 0xA);
        boss_sound_play(temp_s1, self->unk660);
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 1:
        if (boss_motion(temp_s1) == 0) {
            func_0017CA68((u8 *) self + 4, 1);
            return;
        }
        return;
    }
}
