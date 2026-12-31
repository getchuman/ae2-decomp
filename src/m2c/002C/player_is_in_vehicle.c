#include "common.h"

extern s32 D_004D51B8[];

s32 player_is_in_vehicle(void) {
    return D_004D51B8[0] != 0;
}
