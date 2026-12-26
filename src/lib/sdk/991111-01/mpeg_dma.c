/* Adapted from ae3-decomp for the earlier MPEG frame layout and DMA callbacks. */
#include "common.h"

#define REG32(a) (*(volatile u32 *)(a))
#define D4_TADR REG32(0x1000b430)
#define D4_QWC REG32(0x1000b420)
#define D4_CHCR REG32(0x1000b400)

typedef struct { u64 transfer, reserved; } IpuTag;
void FlushCache(int mode);
int DIntr(void);
int EIntr(void);

void _sendDataToIPU(void *work, u8 *data, int bytes)
{
    IpuTag *first = (IpuTag *)((((u32)work + 0x88f) >> 4) << 4);
    IpuTag *tag = first;
    while (bytes > 0) {
        int size = bytes > 0xfff40 ? 0xfff40 : bytes;
        int id;
        u32 address;
        u32 count;
        bytes -= size;
        address = (u32)data & 0x0fffffff;
        id = bytes ? 3 : 0; /* REF continues the chain; REFE ends it. */
        count = (size + 15) / 16;
        tag->transfer = ((u64)address << 32) | ((u64)id << 28) | count;
        /* matching device: publish the DMA tag before proceeding. */
        __asm__ volatile("sync");
        data += size;
        ++tag;
    }
    FlushCache(0);
    DIntr();
    D4_TADR = (u32)first & 0x0fffffff;
    D4_QWC = 0;
    D4_CHCR = 0x105;
    EIntr();
}
