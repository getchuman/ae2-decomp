/* Adapted from ae3-decomp for the earlier MPEG frame layout and DMA callbacks. */
#include "common.h"

typedef struct {
    u8 reserved[0xD4];
    int firstPictureStructure;
    u8 gapD8[0x4C];
    int width, height, mbWidth, mbHeight, bitRate, vbvSize;
    u8 gap13C[0x704];
    int hasIntraMatrix, hasNonIntraMatrix;
    u8 gap848[0x10];
    void *mpeg;
} Decoder;

extern const char D_005298D8[];
extern const u8 D_004E2A00[], D_004E2A40[];
void func_00370C48(Decoder *, const char *);
u32 func_00374978(Decoder *, int);
void func_003744B0(Decoder *);
void func_00374480(Decoder *, u32);
int DIntr(void);
int EIntr(void);
int func_003703E0(void *, void *);
void _extensionAndUserData(Decoder *);
void func_00370ED8(void *);

#define REG32(address) (*(volatile u32 *)(address))

/* matching device: keep the IPU port address in a register so the EE compiler
 * can put the store in the call delay slot. */
static inline void writePort(u32 *port, u32 value)
{
    __asm__("" : "+r"(port) : : "memory");
    *port = value;
}

void func_00371260(Decoder *s, u32 cmd, const u8 *matrix)
{
    struct { int type; u8 payload[28]; } event;

    event.type = 2;
    func_003703E0(s->mpeg, &event);
    func_003744B0(s);
    writePort((u32 *)0x10002000, 0);
    func_003744B0(s);
    DIntr();
    REG32(0x1000B410) = (u32)matrix & 0xFFFFFFF;
    REG32(0x1000B420) = 4;
    writePort((u32 *)0x1000B400, 0x101);
    EIntr();
    func_00374480(s, cmd);
    func_003744B0(s);
    event.type = 3;
    func_003703E0(s->mpeg, &event);
}

void _sequenceHeader(Decoder *s)
{
    u32 bits;
    s->firstPictureStructure = 0;
    bits = func_00374978(s, 32);
    s->width = bits >> 20;
    s->height = (bits >> 8) & 0xfff;
    if (s->height > 2800)
        func_00370C48(s, D_005298D8);
    bits = func_00374978(s, 30);
    s->bitRate = bits >> 12;
    s->vbvSize = (bits >> 1) & 0x3ff;
    if ((s->hasIntraMatrix = func_00374978(s, 1)) != 0) {
        func_003744B0(s);
        func_00374480(s, 0x50000000);
        func_003744B0(s);
    } else {
        func_00371260(s, 0x50000000, D_004E2A00);
    }
    if ((s->hasNonIntraMatrix = func_00374978(s, 1)) != 0) {
        func_003744B0(s);
        func_00374480(s, 0x58000000);
        func_003744B0(s);
    } else {
        func_00371260(s, 0x58000000, D_004E2A40);
    }
    _extensionAndUserData(s);
    func_00370ED8(s->mpeg);
}
