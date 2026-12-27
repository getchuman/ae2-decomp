#include "common.h"
#include "m2c_macros.h"

void *func_001C8570(void);
void func_001C8658(s32, s32);

void func_0034B320(s32 arg0, s32 arg1) {
    void *packet;
    /* Matching device: keep the packet length in a0. */
    register s32 length __asm__("$4");

    packet = func_001C8570();
    M2C_FIELD(packet, u64 *, 0x10) = (u64) ((u32) (arg0));
    M2C_FIELD(packet, u64 *, 0x20) = (u64) ((u32) (arg1));
    length = 4;
    M2C_FIELD(packet, s16 *, -0x10) = length;
    M2C_FIELD(packet, s8 *, -0xD) = 0x10;
    M2C_FIELD(packet, s8 *, -1) = 0x6C;
    M2C_FIELD(packet, s8 *, -2) = 3;
    M2C_FIELD(packet, s16 *, -4) = -0x8000;
    M2C_FIELD(packet, s64 *, 0) = (s64) (((s64) 0x10000000 << 32) | 0x8002);
    M2C_FIELD(packet, s64 *, 8) = 0xE;
    M2C_FIELD(packet, s64 *, 0x18) = 0x1B;
    M2C_FIELD(packet, s64 *, 0x28) = 0x1A;
    M2C_FIELD(packet, s8 *, 0x3F) = 0x14;
    M2C_FIELD(packet, s16 *, 0x3C) = 2;
    M2C_FIELD(packet, s8 *, -5) = 0;
    M2C_FIELD(packet, s8 *, 0x33) = 0;
    M2C_FIELD(packet, s8 *, 0x37) = 0;
    M2C_FIELD(packet, s8 *, 0x3B) = 0;
    M2C_FIELD(packet, s8 *, 0x3E) = 0;
    func_001C8658((s32) (packet + 0x40), 3);
}
