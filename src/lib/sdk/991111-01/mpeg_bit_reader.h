/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#ifndef MPEG_BIT_READER_H
#define MPEG_BIT_READER_H

#include "common.h"

typedef struct {
    u64 buffer;
    const u8 *origin, *next;
    unsigned int bits;
    u64 consumed;
    const u8 *begin, *end;
    int ringSize;
} BitReader;

void func_00376980(BitReader *, const u8 *, const u8 *, int);
u32 func_003769B8(BitReader *, int);
u32 func_00376A70(BitReader *, int);
u32 func_00376AC0(BitReader *);
void func_00376B08(BitReader *, int);
const u8 *func_00376B60(BitReader *, int);

typedef struct {
    u32 clockExtension;
    u32 clockLow, clockHigh;
    int hasSystemHeader;
} MpegPackHeader;

int _system_header(BitReader *, MpegPackHeader *);
int _pack_header(BitReader *, MpegPackHeader *);

#endif
