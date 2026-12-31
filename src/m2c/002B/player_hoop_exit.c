#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void sound_stop(s32);

s32 player_hoop_exit(Player *self) {
    s32 temp_v1;

    temp_v1 = self->unk368;
    if (temp_v1 != 0x1C) {
        if (temp_v1 != 0) {
            self->left = 0;
            self->unkD30 = 0;
            self->unkD38 = 0;
            sound_stop(self->unk107C);
            self->unk107C = -1;
            sound_stop(self->sound2);
            self->sound2 = -1;
        }
    }
    return 0;
}
