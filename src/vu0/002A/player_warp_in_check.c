#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
#include "version.h"

M2C_UNK func_00192E70();
s32 func_001BCD30();
M2C_UNK fade_start();
void camera_switch(s32, f32, s32);
M2C_UNK player_freeze();
s32 func_0032EC10();
extern f32 D_00536674;

void player_warp_in_check(Player *self) {
    s128 temp_a0;
    s128 temp_v0;
    s128 temp_v0_2;

    if ((self->state == 0x2E) && (self->unk371 != 0) && ((D_003B20A0.stage != 1) || (func_0032EC10(1) != 0)) && (func_001BCD30() == 0)) {
        D_003B20A0.pause = (s32) (D_003B20A0.pause | 0x20);
        player_freeze(1);
        self->unk10C8 = FRAMES(0x96);
        temp_v0 = (s128) 0;
        temp_a0 = pcpyud(temp_v0, temp_v0);
        self->unk10CC = FRAMES(0xD2);
        temp_v0_2 = pextlw(10.0f, temp_v0);
        self->unk371 = 0;
        self->position.v = vec_add(self->position.v, pcpyld(temp_a0, temp_v0_2));
        D_00536674 = self->position.f[1];
        func_00192E70(0x1C, FRAMES(0xD2));
        fade_start(1, 0x20, vec_words(0, 0, 0, 0));
        camera_switch(-2, 0.0f, 0);
    }
}
