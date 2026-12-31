#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"
void func_0014E630(void);
s32 func_00180058(void);
s32 func_0019D840(s128);
void background_movie_stop(void);
s32 player_health(void);

extern s128 D_004EF560[];

void func_0014C8D8(s32 arg0, BossPink *self) {
    switch (self->unk8) {
    case 0:
        background_movie_stop();
        if (player_health() > 0 || func_00180058() != 0) {
            func_0019D840(D_004EF560[0]);
            self->unk8 = 1;
            break;
        }
        self->unk8++;
        return;
    case 1:
        if (player_health() > 0) {
            func_0014E630();
            break;
        }
        self->unk8++;
        break;
    }
}
