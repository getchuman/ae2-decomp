#include "common.h"
#include "m2c_macros.h"

void clear_packet_set_color(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    s64 *p = (s64 *) (arg0 + 0x20);
    p[2] = (s64) arg1 | ((s64) arg2 << 8) | ((s64) arg3 << 16) | ((s64) arg4 << 24) | ((s64) 0xFE00 << 46);
    p[3] = 1;
    M2C_SYNC();
}
