#include "common.h"

extern s8 D_004D4596[];

s32 player_is_visible(void) {
    return (s32) D_004D4596[0];
}
