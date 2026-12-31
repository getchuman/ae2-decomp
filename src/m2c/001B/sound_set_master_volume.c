#include "common.h"

void snd_set_master_volume(s32, s32, s32);

void sound_set_master_volume(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0 * 0x81;
    temp_s1 = arg1 * 0x81;
    snd_set_master_volume(0, temp_s0, temp_s1);
    snd_set_master_volume(1, temp_s0, temp_s1);
}
