/* DMA channel 3 completion callback for the ColorTransfer layout in
 * mpeg_color_conversion.c, adapted there from ae3-decomp. */
#include "common.h"

typedef struct {
    volatile int completed;
    int busy, blocks;
    u32 address;
    int batches;
} ColorTransfer;

int DIntr(void);
int EIntr(void);
#define REG32(a) (*(volatile u32 *)(a))
#define IPU_CMD REG32(0x10002000)
#define D3_CHCR REG32(0x1000b000)
#define D3_MADR REG32(0x1000b010)
#define D3_QWC REG32(0x1000b020)

/* Matching device: use the assembler temporary as the MMIO base and
 * keep the channel start store in the delay slot of EIntr. The directives
 * reserve $at for this pointer across the store. */
static inline void startChannel(u32 ctrl)
{
    __asm__ volatile(".set noat" : "+r"(ctrl) : : "memory");
    {
        register u32 *port __asm__("$1") = (u32 *)0x10010000;
        __asm__("" : "+r"(port) : : "memory");
        port[-0x5000/4] = ctrl;
    }
    EIntr();
    __asm__ volatile(".set at" : : : "memory");
}

int func_003762D8(int channel, ColorTransfer *transfer)
{
    REG32(0x1000e010) = 8;
    transfer->completed++;
    if (D3_QWC || (D3_CHCR & 0x100)) {
        transfer->busy = 1;
        return 0;
    }
    if (transfer->completed < transfer->batches - 1) {
        register u32 ctrl __asm__("$3");
        register u32 address __asm__("$5");
        register u32 size __asm__("$4");
        DIntr();
        address = transfer->address;
        size = 0xffc0;
        ctrl = 0x100;
        D3_MADR = address;
        D3_QWC = size;
        startChannel(ctrl);
        IPU_CMD = 0x700003ff;
        transfer->address = (transfer->address + 0xffc00) & 0x0fffffff;
    } else if (transfer->completed == transfer->batches - 1) {
        register u32 ctrl __asm__("$5");
        register u32 address __asm__("$4");
        transfer->blocks -= transfer->completed * 1023;
        DIntr();
        ctrl = 0x100;
        address = transfer->address;
        D3_MADR = address;
        D3_QWC = transfer->blocks << 6;
        startChannel(ctrl);
        IPU_CMD = 0x70000000 | transfer->blocks;
    }
    __asm__ volatile("sync\n\tei" ::: "memory");
    return 0;
}
