#include "common.h"
#include "m2c_macros.h"

void *func_001C8570(void);
void func_001C8658(s32, s32);

void func_0034B3E8(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    void *packet;
    /* Matching device: keep the packet length and command in a0 and a1. */
    register s32 length __asm__("$4");
    register s32 command __asm__("$5");

    packet = func_001C8570();
    M2C_FIELD(packet, u64 *, 0x10) = arg1;
    M2C_FIELD(packet, u64 *, 0x20) = arg0;
    M2C_FIELD(packet, u64 *, 0x30) = (u64)arg2 << 56;
    M2C_FIELD(packet, u64 *, 0x40) = arg3;
    length = 6;
    command = 0x6C;
    M2C_FIELD(packet, s16 *, -0x10) = length;
    M2C_FIELD(packet, s8 *, -1) = command;
    M2C_FIELD(packet, s8 *, -0xD) = 0x10;
    M2C_FIELD(packet, s8 *, -2) = 5;
    M2C_FIELD(packet, s16 *, -4) = -0x8000;
    M2C_FIELD(packet, s64 *, 0) = (s64) (((s64) 0x10000000 << 32) | 0x8004);
    M2C_FIELD(packet, s64 *, 8) = 0xE;
    M2C_FIELD(packet, s64 *, 0x18) = 0x1A;
    M2C_FIELD(packet, s64 *, 0x28) = 0x1B;
    M2C_FIELD(packet, s64 *, 0x38) = 0xA;
    M2C_FIELD(packet, s64 *, 0x48) = 0x3D;
    M2C_FIELD(packet, s8 *, 0x5F) = 0x14;
    M2C_FIELD(packet, s16 *, 0x5C) = 2;
    M2C_FIELD(packet, s8 *, -5) = 0;
    M2C_FIELD(packet, s8 *, 0x53) = 0;
    M2C_FIELD(packet, s8 *, 0x57) = 0;
    M2C_FIELD(packet, s8 *, 0x5B) = 0;
    M2C_FIELD(packet, s8 *, 0x5E) = 0;
    func_001C8658((s32) (packet + 0x60), 3);
}
