#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"
#include "version.h"

s32 player_state(void);
void player_stop_damage(void);

void func_00161F00(BossRed *self) {
    s32 temp_v0;
    if (player_state() == 0x2B) {
        temp_v0 = self->unk860 + 1;
        self->unk860 = temp_v0;
        if (temp_v0 >= FRAMES(0x46) + 1) {
            player_stop_damage();
        }
    } else {
        self->unk860 = 0;
    }
}
