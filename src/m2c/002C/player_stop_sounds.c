#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);
void player_stop_vibration(s32, s32);
extern M2C_UNK D_004D4220[];

void player_stop_sounds(void) {
    void *base_D_004D4220 = D_004D4220;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1058));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1058) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x105C));
    M2C_FIELD(base_D_004D4220, s32 *, 0x105C) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1060));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1060) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1064));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1064) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x106C));
    M2C_FIELD(base_D_004D4220, s32 *, 0x106C) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1068));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1068) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1070));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1070) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1074));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1074) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1078));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1078) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x107C));
    M2C_FIELD(base_D_004D4220, s32 *, 0x107C) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1080));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1080) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1084));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1084) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1088));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1088) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x108C));
    M2C_FIELD(base_D_004D4220, s32 *, 0x108C) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1090));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1090) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1094));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1094) = -1;
    sound_stop(M2C_FIELD(base_D_004D4220, s32 *, 0x1098));
    M2C_FIELD(base_D_004D4220, s32 *, 0x1098) = -1;
    player_stop_vibration((s32) base_D_004D4220, -1);
}
