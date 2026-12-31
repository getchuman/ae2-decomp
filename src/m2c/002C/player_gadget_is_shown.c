#include "common.h"

extern s8 D_004D4597[];

s32 player_gadget_is_shown(void) {
    return (s32) D_004D4597[0];
}
