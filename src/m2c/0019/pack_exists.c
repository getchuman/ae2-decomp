#include "common.h"

s32 pack_find(s128, s32);

s32 pack_exists(s128 arg0) {
    return pack_find(arg0, 0) != 0;
}
