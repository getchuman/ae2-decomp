#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "game.h"

void sound_stop(s32);
void player_set_motion(void *, s32, s32, s32, f32);
void player_warp_land(s32);
void player_damaged_land(s32, s32);
void player_struggle_land(s32);
s128 player_slipdown_land(s32);
void player_dead_land(s32);
void player_somersault_land(s32);
void player_hip_attack_land(s32);
void player_diving_head_land(s32);
s32 player_set_stand(s32, s32);
void player_land_dust(s32, f32);
void player_slide_dust(s32, f32, f32, f32);
void player_land_sound(s32, s32);
void player_stop_vibration(s32, s32);
void player_net_land(s32);
void player_water_net_land(void *);
s32 player_bow_land(s32);
s32 player_pachinko_land(void *);
s32 player_punch_land(s32);

void player_land(s32 arg0) {
    f32 temp_f1;
    f32 temp_f20;
    s128 temp_a0_2;
    s128 temp_v0;
    s128 temp_v1_2;
    s32 var_a1_2;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a1;

    var_a1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        goto done;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x9A4);
    M2C_FIELD(arg0, f32 *, 0x9A4) = 0.0f;
    if (!((M2C_FIELD(arg0, f32 *, 0x9D0) - M2C_FIELD(arg0, f32 *, 0x8A4)) >= 200.0f)) {
        goto block_6;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x364);
    if (temp_a0 == 0xC) {
        goto block_6;
    }
    var_a1 = temp_a0 != 0x29;
block_6:
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2E) {
        goto block_8;
    }
    if (!(D_003B20A0.pause & 0x20)) {
        goto block_9;
    }
block_8:
    player_warp_land(arg0);
    goto finish;
block_9:
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2D) {
        player_dead_land(arg0);
        goto finish;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0x28) < 2U) {
        goto block_15;
    }
    if (var_a1 == 0) {
        goto block_17;
    }
block_15:
    player_damaged_land(arg0, var_a1);
    goto finish;
block_17:
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2B) {
        player_slipdown_land(arg0);
        goto finish;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2C) {
        player_struggle_land(arg0);
        goto finish;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0xC) {
        goto block_27;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    goto block_29;
block_27:
    player_hip_attack_land(arg0);
    goto finish;
block_29:
    if (temp_v1 == 0x74) {
        player_somersault_land(arg0);
        goto finish;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x1F) {
        player_pachinko_land((void *) arg0);
        goto finish;
    }
    if ((u32) (temp_v1 - 0x75) >= 3U) {
        goto block_41;
    }
    player_diving_head_land(arg0);
    goto finish;
block_41:
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x16) {
        goto block_43;
    }
    player_net_land(arg0);
    goto finish;
block_43:
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x14) {
        goto block_45;
    }
    player_bow_land(arg0);
    goto finish;
block_45:
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0x25) < 2U) {
        player_punch_land(arg0);
        goto finish;
    }
    if (temp_v1 == 0x9A) {
        player_water_net_land((void *) arg0);
        goto finish;
    }
    temp_f20 = float_clamp((-temp_f1 * 0.65f) - 1.0f, 0.0f, 1.0f);
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x2A) {
        goto block_56;
    }
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, f32 *, 0x8F0) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F0) * 0.5f);
    M2C_FIELD(arg0, f32 *, 0x8F8) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F8) * 0.5f);
block_56:
    if (temp_v1 - 0x81 < 2U) {
        goto block_66;
    }
    if (temp_v1 == 0x96) {
        goto block_66;
    }
    if (temp_v1 == 0x97) {
        goto block_66;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 3) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x1C) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 8) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x14) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x16) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x21) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x23) {
        goto block_69;
    }
block_66:
    player_set_stand(arg0, 0);
    var_a1_2 = 0xD;
    if (temp_f20 < 0.5f) {
        goto block_68;
    }
    var_a1_2 = 0xE;
block_68:
    player_set_motion((void *) arg0, var_a1_2, 1, 1, 1.6f - (temp_f20 * 0.65f));
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s32 *, 0x944) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
block_69:
    temp_v0 = M2C_FIELD(arg0, s128 *, 0x8F0);
    temp_v1_2 = vec_with_y(temp_v0, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s128 *, 0x9A0) = temp_v1_2;
    player_land_sound(arg0, 2);
finish:
    player_slide_dust(arg0, 0.7f, 0.7f, 1.0f);

    M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
    temp_a0_2 = (s128) 0;
    M2C_FIELD(arg0, s128 *, 0x9C0) = temp_a0_2;
    M2C_FIELD(arg0, s128 *, 0xEE0) = M2C_FIELD(arg0, s128 *, 0x8A0);
    M2C_FIELD(arg0, s128 *, 0x9B0) = M2C_FIELD(arg0, s128 *, 0x8A0);
    M2C_FIELD(arg0, s32 *, 0xA08) = 0;
    M2C_FIELD(arg0, s8 *, 0x986) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E1) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC5) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC8) = 0;
    sound_stop(M2C_FIELD(arg0, s32 *, 0x1058));
    M2C_FIELD(arg0, s32 *, 0x1058) = -1;
    player_stop_vibration(arg0, 8);
    player_land_dust(arg0, 0.3f);
    return;
done:
    return;
}
