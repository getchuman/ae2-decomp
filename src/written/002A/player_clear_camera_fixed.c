#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"

void mat_turn_y(s32, f32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);

extern M2C_UNK D_004D5300[];
extern M2C_UNK D_0051F180[];
extern M2C_UNK D_005DFA00[];

void player_clear_camera_fixed(Player *self) {
    s128 positions[3];
    s128 temp_a1;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1;
    s128 direction;

    if (D_003B20A0.map != 0xC) {
        goto check_stage;
    }
    if (vec_equal(M2C_MEMBER((void *)D_0051F180, s128 *, 0), M2C_MEMBER((void *)D_004D5300, s128 *, 0)) == 0) {
        goto check_stage;
    }
    positions[0] = vec_set(430.05896f, 16.015984f, 365.98093f, 1.0f);
    mat_turn_y(0x70003210, -2.352599f);
    direction = mat_apply((void *) 0x70003210, vec_axis_z());
    self->direction.v = direction;
    M2C_MEMBER((void *)D_005DFA00, s128 *, 0) = direction;
    goto store_position;
check_stage:
    if (D_003B20A0.map == 0xD) {
        goto stage_13;
    }
    temp_a1 = self->unk10B0.v;
    goto use_default;
stage_13:
    positions[0] = vec_set(115.0f, 2.001955f, -54.0f, 1.0f);
    mat_turn_y(0x70003210, 0.78539801f);
    direction = mat_apply((void *) 0x70003210, vec_axis_z());
    self->direction.v = direction;
    M2C_MEMBER((void *)D_005DFA00, s128 *, 0) = direction;
    goto store_position;
use_default:
    temp_v1 = self->unk10A0.v;
    self->direction.v = temp_a1;
    temp_v0 = pextlw_a0(-150.0f);
    M2C_MEMBER((void *)D_005DFA00, s128 *, 0) = temp_a1;
    temp_v0_2 = pcpyld_0b(temp_v0);
    positions[0] = temp_v1;
    if (map_hit_line(positions[0], vec_add_xyz(temp_v1, temp_v0_2), &positions[1], &positions[2], 7, (u32) (s32) self) != 2) {
        goto store_position;
    }
    positions[0] = positions[1];
store_position:
    self->position.v = positions[0];
    return;
}
