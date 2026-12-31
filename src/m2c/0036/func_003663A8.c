#include "common.h"
#include "m2c_macros.h"

void packet_close(s32, s32);
s32 packet_open_direct(s32);

void func_003663A8(s128 arg0) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = packet_open_direct(0x13);
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (((s64) 0x10000000 << 32) | 0x8001);
    M2C_FIELD(temp_v0, s64 *, 8) = 1;
    temp_v0 = temp_v0 + 0x10;
    M2C_FIELD(temp_v0, s128 *, 0) = arg0;
    packet_close((s32) (temp_v0 + 0x10), 1);
}
