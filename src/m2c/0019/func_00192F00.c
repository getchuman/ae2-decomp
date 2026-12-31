#include "common.h"
#include "m2c_macros.h"

s32 gs_pages(s32, s32, s32);
void packet_close(s32, s32);
s32 packet_open_direct(s32);
s32 gs_memory_take_locked(s32, s32);
extern s32 D_00534628;

void func_00192F00(void) {
    s32 temp_s6;
    void *temp_v0;

    temp_s6 = gs_memory_take_locked(gs_pages(0, 0x200, 0x1C0), 0x1003);
    temp_v0 = packet_open_direct(0x13);
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) 0x100000000000800ALL;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0xE;
    M2C_FIELD(temp_v0, u64 *, 0x10) = (u32) (temp_s6 | 0x80000);
    M2C_FIELD(temp_v0, s64 *, 0x18) = 0x4D;
    M2C_FIELD(temp_v0, s64 *, 0x20) = (s64) 0x720000007000LL;
    M2C_FIELD(temp_v0, s64 *, 0x28) = 0x19;
    M2C_FIELD(temp_v0, s64 *, 0x30) = (s64) 0x1BF000001FF0000LL;
    M2C_FIELD(temp_v0, s64 *, 0x38) = 0x41;
    M2C_FIELD(temp_v0, s64 *, 0x40) = (s64) 0x100000000LL;
    M2C_FIELD(temp_v0, s64 *, 0x48) = 0x4F;
    M2C_FIELD(temp_v0, s64 *, 0x50) = 0x30000;
    M2C_FIELD(temp_v0, s64 *, 0x58) = 0x48;
    M2C_FIELD(temp_v0, s64 *, 0x60) = 0x206;
    M2C_FIELD(temp_v0, s64 *, 0x68) = 0;
    M2C_FIELD(temp_v0, s64 *, 0x70) = 0;
    M2C_FIELD(temp_v0, s64 *, 0x78) = 1;
    M2C_FIELD(temp_v0, s64 *, 0x80) = 0x72007000;
    M2C_FIELD(temp_v0, s64 *, 0x88) = 5;
    M2C_FIELD(temp_v0, s64 *, 0x90) = (s64) 0x8E009000LL;
    M2C_FIELD(temp_v0, s64 *, 0x98) = 5;
    M2C_FIELD(temp_v0, s64 *, 0xa0) = 0x60;
    M2C_FIELD(temp_v0, s64 *, 0xa8) = 0x15;
    packet_close((s32) (temp_v0 + 0xb0), 1);
    D_00534628 = temp_s6;
}
