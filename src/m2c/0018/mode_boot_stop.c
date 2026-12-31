#include "common.h"

void pack_free(s128);
void scene_stop(s32);
s32 sound_bank_close(s32);
void sound_bank_set_name(s32, s128);
extern s128 D_004F7C30[];
extern s128 D_004F7C40[];
extern s128 D_004F7C50[];

void mode_boot_stop(void) {
    sound_bank_set_name(4, D_004F7C30[0]);
    sound_bank_close(4);
    sound_bank_set_name(4, D_004F7C40[0]);
    pack_free(D_004F7C50[0]);
    scene_stop(0x8006E);
}
