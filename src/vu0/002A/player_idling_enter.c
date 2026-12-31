#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "player.h"
#include "game.h"

void player_set_motion(s32, s32, s32, s32, f32);
void player_set_blend_time(s32, s32);
s32 func_002A32A8(void);
void player_stop_vibration(s32, s32);
void player_hide_gadget(s32);
void player_stop_sounds(void);
void player_set_face(s32);
extern M2C_UNK D_004D5350[];
extern M2C_UNK D_004D5368[];
extern M2C_UNK D_004D5390[];
extern M2C_UNK D_004D53F0[];
extern M2C_UNK D_004D5478[];
extern M2C_UNK *D_00535964;

s32 player_idling_enter(Player *self) {
    s8 *var_s0;
    s64 var_v0;

    var_v0 = 1;
    if (self->state == 0x32) {
        return var_v0;
    }
    player_hide_gadget(1);
    player_stop_vibration((s32) self, -1);
    player_stop_sounds();
    if (D_003B20A0.stage == 0x12) {
        goto block_3;
    }
    if (D_003B20A0.stage != 0xE) {
        goto block_5;
    }
block_3:
    var_s0 = (void *)D_004D5390;
    goto block_13;
block_5:
    if (D_003B20A0.stage == 0xC) {
        goto block_8;
    }
    if (D_003B20A0.stage != 0x15) {
        goto block_9;
    }
    if (D_003B20A0.map != 0x3D) {
    block_8:
        var_s0 = (void *)D_004D53F0;
        goto block_13;
    block_9: ;
    }
    var_s0 = (void *)D_004D5350;
    if (!(random_unit() < 0.5f)) {
        goto block_13;
    }
    if (self->foot != 0) {
        goto block_13;
    }
    var_s0 = (void *)D_004D5368;
block_13:
    if (func_002A32A8() == 0) {
        goto block_16;
    }
    if (!(0.6f < random_unit())) {
        goto block_17;
    }
    var_s0 = (void *)D_004D5478;
block_16:
block_17:
    D_00535964 = var_s0;
    self->state = 0x32;
    player_set_motion((s32) self, M2C_MEMBER(var_s0, s32 *, 0), 1, 0xC, M2C_MEMBER(var_s0, f32 *, 4));
    player_set_face((s32) M2C_MEMBER(var_s0, s8 *, 0xA));
    if (var_s0 != (void *)D_004D5350) {
        goto block_19;
    }
    self->frame = (f32) (self->frame + 15.0f);
    goto block_21;
block_19:
    if (var_s0 != (void *)D_004D5390) {
        goto block_21;
    }
    player_set_blend_time((s32) self, 0x1E);
block_21:
    var_v0 = 0;
    self->foot = 0;
    self->unk10DC = 0;
    return var_v0;
}
