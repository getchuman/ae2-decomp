#include "common.h"

extern s8 D_004D4592[];

s32 player_is_frozen(void) {
    return (s32) D_004D4592[0];
}
