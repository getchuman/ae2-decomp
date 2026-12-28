#include "common.h"
#include "m2c_macros.h"

#include "gs_packet.h"

void *func_001A1000(void *packet, s32 format, s32 base, s32 width, s32 height) {
    /* Matching devices: preserve the packet constants in their registers.
     * Volatile header fields retain the DMA tag store order. */
    register s64 trxreg __asm__("$9");
    register s64 trxpos __asm__("$10");
    register s64 direction __asm__("$11");
    register s64 trxdir __asm__("$12");
    register s32 dmaCode __asm__("$13");
    register s32 vifCode __asm__("$14");
    s64 reg;
    register s32 count __asm__("$16");
    register s64 tag __asm__("$15");
    s32 stride;
    void *payload;

    stride = width >> 6;
    payload = packet + 0x20;
    M2C_FIELD(packet, GsEntry *, 0).q = 0;
    M2C_FIELD(packet, GsEntry *, 0x10).q = 0;
    M2C_FIELD(payload, s64 *, 0x48) = 0x3F;
    M2C_FIELD(payload, s64 *, 0) = (s64) ((s32)((u32)base << 5) | ((u64) stride << 0x30) | ((s32)((u32)stride << 0x10) | ((s64)format << 0x25)));
    M2C_FIELD(payload, s64 *, 8) = 0x50;
    reg = 0xE;
    M2C_FIELD(payload, s64 *, 0x10) = (s64) (width | ((s64)height << 0x20));
    trxreg = 0x52;
    M2C_FIELD(payload, s64 *, 0x18) = trxreg;
    trxpos = 0x51;
    M2C_FIELD(payload, s64 *, 0x28) = trxpos;
    direction = 2;
    M2C_FIELD(payload, s64 *, 0x30) = direction;
    trxdir = 0x53;
    M2C_FIELD(payload, s64 *, 0x38) = trxdir;
    M2C_FIELD(payload, s64 *, 0x20) = 0;
    M2C_FIELD(payload, s64 *, 0x40) = 0;
    M2C_FIELD(packet, GsEntry *, 0).q = 0;
    M2C_FIELD(packet, s64 *, 0x18) = reg;
    dmaCode = 0x60;
    M2C_FIELD(packet, volatile s8 *, 3) = dmaCode;
    vifCode = 0x50;
    M2C_FIELD(packet, s8 *, 0xF) = vifCode;
    tag = 0x1000000000008005LL;
    count = 6;
    M2C_FIELD(packet, s64 *, 0x10) = tag;
    M2C_FIELD(packet, s16 *, 0) = count;
    M2C_FIELD(packet, volatile s16 *, 0xC) = count;
    M2C_SYNC();
    return payload;
}
