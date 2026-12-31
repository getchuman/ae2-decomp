#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s128 sound_play(s32);
f32 camera_set_roll(s32, f32);
s32 effect_make_turned(s128, s128, s128, f32);
void pipocchi_fall_start(void);
void player_start_motion(s32, s32, f32, s32);
void player_stop_vibration(s32, s32);
void player_gadget_exit(void);
void player_stop_sounds(void);
void player_reset_camera(void);
extern M2C_UNK D_0051F0F0[];

s32 player_edge_hang_enter(Player *self) {
    s128 temp_v0;

    player_reset_camera();
    player_gadget_exit();
    if (self->state == 0x10) {
        pipocchi_fall_start();
        sound_play(0x18A1);
    }
    self->state = 0xD;
    player_start_motion((s32) self, 0xC2, 0.6f, 3);
    self->air = 0;
    temp_v0 = (s128) 0;
    self->unk9DC = 0;
    self->speed.v = temp_v0;
    self->jump_speed.v = temp_v0;
    self->unkEC5 = 0;
    camera_set_roll(-1, 0.0f);
    effect_make_turned(M2C_FIELD((void *)D_0051F0F0, s128 *, 0), vec_add_xyz(vec_add_xyz(self->position.v, vec_scale(self->direction.v, -1.9999999f)), pcpyld_0b(pextlw_a0(-0.99999995f))), (s128) 0, 0.3f);
    player_stop_sounds();
    sound_play(0xC0);
    sound_play(0xD0);
    player_stop_vibration((s32) self, -1);
    player_stop_sounds();
    return 0;
}
