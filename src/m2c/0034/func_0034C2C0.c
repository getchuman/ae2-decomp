#include "common.h"
#include "m2c_macros.h"

void packet_close(s32, s32);
s32 packet_open_direct(s32);

void func_0034C2C0(void) {
    void *temp_v0;

    temp_v0 = packet_open_direct(0x13);
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (((s64) 0x10000000 << 32) | 0x8002);
    M2C_FIELD(temp_v0, s64 *, 8) = 0xE;
    M2C_FIELD(temp_v0, s64 *, 0x10) = 0x50000;
    M2C_FIELD(temp_v0, s64 *, 0x18) = 0x47;
    M2C_FIELD(temp_v0, s64 *, 0x20) = (s64) (((s64) 0x40 << 32) | 0x21);
    M2C_FIELD(temp_v0, s64 *, 0x28) = 0x42;
    packet_close((s32) (temp_v0 + 0x30), 1);
}
