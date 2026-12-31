#include "common.h"

void pack_free(s128);
void file_group_free(s32);
extern s128 D_004F9DD0[];

void mode_gameover_stop(void) {
    pack_free(D_004F9DD0[0]);
    file_group_free(0x10000000);
}
