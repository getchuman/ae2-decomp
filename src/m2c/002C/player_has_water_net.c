#include "common.h"

extern s8 D_004D459A[];

s32 player_has_water_net(void) {
    return (s32) D_004D459A[0];
}
