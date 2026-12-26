/* Adapted from ae3-decomp for the earlier MPEG decoder layout and helpers. */
#include "common.h"

typedef struct {
    u8 reserved[0x124];
    int width, height;
    u8 gap12C[8];
    int bitRate, vbvSize;
    int progressiveSequence, chromaFormat;
    u8 gap144[0x704];
    int mpeg2;
} Decoder;

extern const char D_005298F0[], D_00529918[];
void func_00370C48(Decoder *, const char *);
void func_003732A8(int);
u32 func_00374978(Decoder *, int);

void _sequenceExtension(Decoder *s)
{
    u32 header;
    u32 width, height, rate, profile, vbv;
    s->mpeg2 = 1;
    func_003732A8(0);
    header = func_00374978(s, 28);
    rate = (header >> 1) & 0xfff;
    height = (header >> 13) & 3;
    width = (header >> 15) & 3;
    s->chromaFormat = (header >> 17) & 3;
    if (s->chromaFormat != 1)
        func_00370C48(s, D_005298F0);
    s->progressiveSequence = (header >> 19) & 1;
    profile = header >> 20;
    vbv = func_00374978(s, 16) >> 8;
    if (profile != 0x48 && profile != 0x58 && profile != 0x44)
        func_00370C48(s, D_00529918);
    s->width = (width << 12) | (s->width & 0xfff);
    s->height = (height << 12) | (s->height & 0xfff);
    s->bitRate += rate << 18;
    s->vbvSize += vbv << 10;
}
