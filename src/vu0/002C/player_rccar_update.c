#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s32 shot_exists(s32);
s32 shots_end(s32);
s128 shot_position(s32);
void player_rccar_start(s32);
void player_rccar_wave_start(s32);
void player_rccar_wave_stop(s32);
extern s32 D_003E01C0[];
typedef struct { u8 p0[0x10]; s128 f10; } T005DFCA0;
extern T005DFCA0 D_005DFCA0;

void player_rccar_update(Player *self) {
    s128 temp_a0;
    s128 temp_v0;
    s32 temp_v1;
    s32 var_a0;

    temp_v1 = self->state;
    if (temp_v1 == 0x32) {
        goto block_2;
    }
    goto block_4;
block_2:
    player_rccar_wave_stop((s32) self);
    return;
block_4:
    var_a0 = 0;
    if (temp_v1 == 9) {
        goto block_8;
    }
    if ((u32) (temp_v1 - 7) >= 2U) {
        goto block_10;
    }
    if (!(M2C_MEMBER((void *)D_003E01C0, s32 *, 0) & 4)) {
        goto block_10;
    }
    goto block_9;
block_8:
block_9:
    var_a0 = 1;
block_10:
    if (!(M2C_MEMBER((void *)D_003E01C0, s32 *, 4) & 4)) {
        goto block_12;
    }
    if (var_a0 == 0) {
        goto block_13;
    }
block_12:
    if (self->unkEC4 == 0) {
        goto block_17;
    }
block_13:
    if (self->unkEC0 != 0) {
        goto block_17;
    }
    if (shot_exists(6) == 0) {
        goto block_16;
    }
    shots_end(6);
block_16:
    player_rccar_start((s32) self);
    self->unkEC4 = 0;
block_17:
    if (shot_exists(6) == 0) {
        goto block_19;
    }
    goto block_21;
block_19:
    player_rccar_wave_stop((s32) self);
    return;
block_21:
    if (!(self->unkB44 < 0.1f)) {
        goto block_23;
    }
    player_rccar_wave_start((s32) self);
block_23:
    temp_a0 = vec_add(shot_position(6), pcpyld_0b(pextlw_a0(2.9999998f)));
    temp_v0 = vec_sub(temp_a0, self->position.v);
    if (!(vec_x(vec_dot(vec_normalize(vec_with_y(temp_v0, 0.0f)), self->direction.v)) > 0.0f)) {
        goto block_26;
    }
    M2C_MEMBER((s32) self, M2C_UNK **, 0x7D8) = (void *)&D_005DFCA0;
    goto block_27;
block_26:
block_27:
    D_005DFCA0.f10 = temp_a0;
    return;
}
