#include "common.h"

extern s8 D_004D4597[];

void player_show_gadget(s32 arg0) {
    D_004D4597[0] = arg0 & 1;
}
