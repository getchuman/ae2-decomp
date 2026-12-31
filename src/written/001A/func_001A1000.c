#include "common.h"
#include "m2c_macros.h"

#include "gs_packet.h"

/* One register write in a packet: the value and the number of the register. */
typedef struct {
    s64 data;
    s64 reg;
} RegWrite; /* size 0x10 */

/* The start of a packet: the transfer tag, a code for the next unit, and the tag for the graphics chip. */
typedef struct {
    /* 0x00 */ s16 size;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 id;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 directSize;
    /* 0x0E */ s8 unkE;
    /* 0x0F */ s8 directCode;
    /* 0x10 */ s64 tag;
    /* 0x18 */ s64 registers;
} PacketStart; /* size 0x20 */

/* Fills in the start of a packet that has size blocks behind its transfer tag. */
static inline void set_packet_start(void *packet, s32 size, s64 registers) {
    PacketStart *start = packet;

    ((GsEntry *) packet)[0].q = 0;
    start->size = size;
    start->id = 0x60;
    start->directCode = 0x50;
    start->directSize = size;
    start->tag = 0x1000000000008005LL;
    start->registers = registers;
}

/* Writes a packet that copies an image within the memory of the graphics chip. The names are guesses. */
void *func_001A1000(void *packet, s32 format, s32 base, s32 width, s32 height) {
    /* Matching devices: these four go to t1 to t4, so that a3 is left for registers. */
    register s64 sizeReg __asm__("$9") = 0x52;
    register s64 positionReg __asm__("$10") = 0x51;
    register s64 direction __asm__("$11") = 2;
    register s64 directionReg __asm__("$12") = 0x53;
    s32 stride = width >> 6;
    void *payload = packet + 0x20;
    RegWrite *writes = payload;
    s32 size;
    s64 registers;

    ((GsEntry *) packet)[0].q = 0;
    ((GsEntry *) packet)[1].q = 0;
    writes[4].reg = 0x3F;
    writes[0].data = ((s64) (base << 5)) | ((u64) stride << 0x30) | ((s32) ((u32) stride << 0x10) | ((s64) format << 0x25));
    writes[0].reg = 0x50;
    writes[1].data = width | ((s64) height << 0x20);
    writes[1].reg = sizeReg;
    writes[2].reg = positionReg;
    writes[3].data = direction;
    size = 6;
    writes[3].reg = directionReg;
    registers = 0xE;
    writes[2].data = 0;
    writes[4].data = 0;
    set_packet_start(packet, size, registers);
    M2C_SYNC();
    return payload;
}
