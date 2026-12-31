#include "common.h"

extern s32 D_004D4B9C[];

s32 player_is_in_air(void) {
    return D_004D4B9C[0] != 0;
}
