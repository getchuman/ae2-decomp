/* Adapted from ae3-decomp for the earlier MPEG decoder layout and helpers. */
#include "common.h"

typedef struct {
    u8 reserved[0xD4];
    int firstPictureStructure;
    u8 gapD8[0x8C];
    int fCode[2][2];
    int pictureStructure, topFieldFirst;
    int framePredFrameDct, concealmentMotionVectors;
    int repeatFirstField, progressiveFrame;
} Decoder;

u32 func_00374978(Decoder *, int);
#define IPU_CONTROL (*(volatile u32 *)0x10002010)

static inline void setIpuPictureFlag(u32 bits, unsigned bit)
{
    u32 value = (IPU_CONTROL & ~(1u << bit)) | (bits << bit);
    /* matching device: the EE absolute store forms the register address after the read-modify-write value. */
    register u32 base __asm__("$1");
    __asm__("lui %0,0x1000" : "=r"(base) : "r"(value));
    *(u32 *)(base + 0x2010) = value;
}

void _pictureCodingExtension(Decoder *s)
{
    u32 bits;
    s->fCode[0][0] = func_00374978(s, 4);
    s->fCode[0][1] = func_00374978(s, 4);
    s->fCode[1][0] = func_00374978(s, 4);
    s->fCode[1][1] = func_00374978(s, 4);
    bits = func_00374978(s, 2);
    *(u32 *)0x10002010 = (IPU_CONTROL & ~(3u << 16)) | (bits << 16);
    s->pictureStructure = func_00374978(s, 2);
    if (!s->firstPictureStructure)
        s->firstPictureStructure = s->pictureStructure;
    s->topFieldFirst = func_00374978(s, 1);
    s->framePredFrameDct = func_00374978(s, 1);
    s->concealmentMotionVectors = func_00374978(s, 1);
    __asm__ volatile(".set noat");
    bits = func_00374978(s, 1);
    setIpuPictureFlag(bits, 22);
    bits = func_00374978(s, 1);
    setIpuPictureFlag(bits, 21);
    bits = func_00374978(s, 1);
    setIpuPictureFlag(bits, 20);
    s->repeatFirstField = func_00374978(s, 1);
    func_00374978(s, 1); /* chroma_420_type */
    __asm__ volatile(".set at");
    s->progressiveFrame = func_00374978(s, 1);
    if (func_00374978(s, 1)) {
        /* Consume the optional composite display parameters. */
        func_00374978(s, 1);
        func_00374978(s, 3);
        func_00374978(s, 1);
        func_00374978(s, 7);
        func_00374978(s, 8);
    }
}
