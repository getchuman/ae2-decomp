#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 region_find(s32, s128);

s32 func_0017FF10(s128 arg0, s32 arg1) {
    return region_find(*(s32 *)((void *)D_003B20A0.regions + (arg1 * 4)), arg0) != 0;
}
