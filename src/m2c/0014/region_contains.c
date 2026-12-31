#include "common.h"
#include "game.h"

s32 region_find(s32, s128);
extern s32 D_003B2150[];

s32 region_contains(s128 arg0) {
    return region_find(D_003B2150[0], arg0) != 0;
}
