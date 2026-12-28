/* Adapted from ae3-decomp to the AE2 callback and DMA channels. */
#include "common.h"

typedef struct {
    u8 reserved0[0x838];
    u32 bitWindow;
    int bitCount;
    u8 reserved840[0x18];
    void *mpeg;
} Decoder;
typedef struct { int type; u8 data[28]; } Event;

void func_003744B0(Decoder *);
void func_00370C48(Decoder *, const char *);
int func_003703E0(void *, Event *);
int DIntr(void);
int EIntr(void);
extern const char D_00529A90[];

#define REG32(address) (*(volatile u32 *)(address))

int func_003732D0(Decoder *s)
{
    Event input, reset;
    int ok = 1;
    u32 pointer;
    s64 top;
    func_003744B0(s);
    while (REG32(0x1000b020) && !(REG32(0x10002010) & 0x4000)) {
        if (!REG32(0x1000b420) && !(REG32(0x1000b400) & 0x100)) {
            input.type = 1;
            func_003703E0(s->mpeg, &input);
        }
    }
    pointer = REG32(0x10002020);
    top = *(s64 *)0x10002030;
    s->bitWindow = (s32)top;
    if (top < 0)
        s->bitCount = (pointer & 31) ? 32 - (pointer & 31) : 0;
    else
        s->bitCount = 32;
    if (REG32(0x10002010) & 0x4000) {
        func_00370C48(s, D_00529A90);
        reset.type = 2;
        func_003703E0(s->mpeg, &reset);
        *(u32 *)0x10002010 = 0x40000000;
        reset.type = 3;
        func_003703E0(s->mpeg, &reset);
        DIntr();
        REG32(0x1000f590) = REG32(0x1000f520) | 0x10000;
        REG32(0x1000b000) = 0;
        *(u32 *)0x1000f590 = REG32(0x1000f520) & ~0x10000u;
        EIntr();
        REG32(0x1000b020) = 0;
        ok = 0;
    }
    return ok;
}
