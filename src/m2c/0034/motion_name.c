#include "common.h"

extern s32 D_00536720;

s128 motion_name(s32 arg0) {
    return *(s128 *)(D_00536720 + (arg0 << 6));
}
