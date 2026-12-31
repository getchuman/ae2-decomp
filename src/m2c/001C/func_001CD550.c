#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void packet_close(s32, s32);
s32 packet_open_direct(s32);

void func_001CD550(void) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;

    temp_v0 = packet_open_direct(0x13);
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) (((s64) 0x10000000 << 32) | 0x8006);
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0xE;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0x46;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0x11;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0x42;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0x75001;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0x47;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0xA0A0A0;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 1;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) (((((s64) 0x01000000 << 16) | ((2048 - SCREEN_HEIGHT / 2) * 16)) << 16) | 0x7000);
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0xD;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) (((((s64) 0x01000000 << 16) | ((2048 + SCREEN_HEIGHT / 2) * 16)) << 16) | 0x9000);
    M2C_FIELD(temp_v0, s64 *, 0x8) = 5;
    packet_close((s32) (temp_v0 + 0x10), 1);
}
