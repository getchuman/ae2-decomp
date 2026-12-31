#include "common.h"
#include "m2c_macros.h"

void packet_close(s32, s32);
s32 packet_open_direct(s32);

s32 func_00366410(s32 arg0) {
    void *temp_s1;
    void *temp_v0;

    temp_v0 = packet_open_direct(0x13);
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (arg0 | (((s64) 0x300E4000 << 32) | 0x8000));
    M2C_FIELD(temp_v0, s64 *, 8) = 0x512;
    temp_v0 = temp_v0 + 0x10;
    packet_close((s32) (temp_v0 + (arg0 * 0x30)), 1);
    return (s32) temp_v0;
}
