#include "common.h"
#include "m2c_macros.h"

void packet_close(s32, s32);
s32 packet_open_direct(s32);

void gs_set_zmask(s32 arg0) {
    void *temp_v0;

    temp_v0 = packet_open_direct(0x13);
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (((s64) 0x10000000 << 32) | 0x8001);
    M2C_FIELD(temp_v0, s64 *, 8) = 0xE;
    temp_v0 = temp_v0 + 0x10;
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (((s64) arg0 << 0x20) | 0x3000008C);
    M2C_FIELD(temp_v0, s64 *, 8) = 0x4E;
    packet_close((s32) (temp_v0 + 0x10), 1);
}
