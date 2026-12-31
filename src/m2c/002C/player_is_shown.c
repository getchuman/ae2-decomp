#include "common.h"

extern s8 D_004D4590[];

s32 player_is_shown(void) {
    return (s32) D_004D4590[0];
}
