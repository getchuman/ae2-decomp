#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

void func_001AE430(s32);
s32 sound_play(s32);
void sound_stop(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 shots_end(s32);
void player_start_motion(s32, s32, f32, s32);
void player_vibrate(s32, s32);
void player_gadget_enter(void);
void player_set_face(s32);
void player_reset_camera(void);

extern M2C_UNK D_0051F2B0[];

s32 player_struggle_enter(Player *self) {
    s32 sound;

    if (self->state == 0x2C) {
        return 1;
    }
    player_reset_camera();
    player_gadget_enter();
    shots_end(3);
    shots_end(5);
    self->state = 0x2C;
    player_start_motion((s32) self, 0xD0, 1.0f, 8);
    player_set_face(5);
    sound_stop(self->unk1098);
    self->unk1098 = -1;
    sound = sound_play(0x1C4);
    self->unkAD0 = 0;
    M2C_FIELD((s32) self, AnyField *, 0x1098).w = sound;
    effect_make_turned(M2C_FIELD((void *)D_0051F2B0, s128 *, 0), self->left_foot.v, 0, 1.0f);
    player_vibrate((s32) self, 6);
    func_001AE430(0);
    return 0;
}
