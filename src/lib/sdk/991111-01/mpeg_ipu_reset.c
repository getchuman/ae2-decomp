/* Adapted from ae3-decomp for the earlier MPEG frame layout and DMA callbacks. */
#include "common.h"

#define REG32(a) (*(volatile u32 *)(a))
int DIntr(void);
int EIntr(void);
void sceIpuInit(void);

void sceMpegInit(void)
{
    DIntr();
    REG32(0x1000f590) = REG32(0x1000f520) | 0x10000;
    REG32(0x1000b000) &= ~0x100u;
    REG32(0x1000b400) &= ~0x100u;
    *(u32 *)0x1000f590 = REG32(0x1000f520) & ~0x10000u;
    EIntr();
    REG32(0x1000b020) = 0;
    REG32(0x1000b420) = 0;
    sceIpuInit();
}

typedef struct {
    u8 reserved[0x1B0];
    int macroblockSeen;
    u8 gap1B4[0x664];
    int ipuPending;
} Decoder;

int sceIpuSync(int, int);

void func_00370B40(Decoder *s)
{
    s->ipuPending = 1;
    s->macroblockSeen = 0;
    DIntr();
    REG32(0x1000f590) = REG32(0x1000f520) | 0x10000;
    REG32(0x1000b000) = 0;
    REG32(0x1000b400) = 0;
    REG32(0x1000d400) = 0;
    *(u32 *)0x1000f590 = REG32(0x1000f520) & ~0x10000u;
    EIntr();
    REG32(0x1000b020) = 0;
    REG32(0x1000b420) = 0;
    REG32(0x1000d420) = 0;
    REG32(0x10002010) = 0x40000000;
    sceIpuSync(0, 0);
}
