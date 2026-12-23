#include "common.h"

s32 func_00197F18(s32);

s32 func_00197E28(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00197F18(arg0);
    return (((temp_v0 >> 8) * 0x5E) + (temp_v0 & 0xFF)) - 0xC3F;
}
