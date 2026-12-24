#include "common.h"

s32 func_001CD100(s32 arg0) {
    u32 t0;
    u32 temp_a0;
    u8 temp_v1;

    temp_a0 = (((u32) arg0) >> 0x10) & 0xFF;
    temp_v1 = (temp_a0 < 0x81U) ? (temp_a0) : (0x80U);
    t0 = temp_v1;
    return ((temp_v1 << 0x18) | temp_v1) | ((t0 << 8) | (temp_v1 << 0x10));
}
