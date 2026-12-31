#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

void func_00192E70(s32);
s32 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, void *, void *, s32, s128);
s32 func_002817A0(s32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
s32 player_fall(void *, s32, f32, f32);
s32 player_set_stand(void *, s32);

extern s32 D_004D54C0[4];
TABLE_IN_THIS_FILE(D_004D54C0, 16);
extern s128 D_0051F1F0[], D_0051F200[];
extern f32 D_00536674;
extern u8 D_005DFAC0[], D_005DFAD0[];

/* The names are guesses. */
typedef struct {
    u8 unk0[0x376];
    s8 rising;
    u8 unk377[0x1AD];
    f32 unk524;
    u8 unk528[0x37C];
    f32 height;
    u8 unk8A8[0x48];
    s32 unk8F0;
    u8 unk8F4[0x7D4];
    s32 timer;
} Self;

void player_warp_update(Self *self) {
    if (self->timer > 0) {
        self->unk8F0 = 0;
        if (self->timer == FRAMES(0x5A)) {
            func_002817A0(effect_follow(effect_make_turned(D_0051F1F0[0], 0, 0, 0.16f), D_005DFAC0, D_005DFAD0, 0, 0), 0x20);
            sound_play(9);
            sound_play(0x10);
        } else if (self->timer == FRAMES_DOWN(0x46)) {
            sound_play(0x12);
            if (random_unit() < 0.5f) {
                sound_play(0x42);
            } else {
                sound_play(0x43);
            }
        } else if (self->timer == FRAMES_DOWN(0x2E)) {
            func_002817A0(effect_follow(effect_make_turned(D_0051F200[0], 0, 0, 0.3f), D_005DFAC0, D_005DFAD0, 0, 0), 0x20);
            sound_play(8);
        } else if (self->timer == FRAMES(0x14)) {
            self->rising = 1;
            D_00536674 = self->height;
            player_set_motion(self, 9, 1, 0, 0.6f);
            sound_play(0x39);
        } else if (self->timer == 1) {
            if (D_003B20A0.stage != 1) {
                sound_play(D_004D54C0[random_below(4)]);
            }
        }
        if (self->rising) {
            self->unk524 += 0.6f;
        }
        if (--self->timer != 0) {
            return;
        }
        self->height = D_00536674;
        player_set_stand(self, 0);
        player_fall(self, 1, 0.0f, -0.8f);
        self->unk524 += 8.0f;
        func_00192E70(0);
    }
}
