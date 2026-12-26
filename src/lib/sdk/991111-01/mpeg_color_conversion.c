/* Adapted from ae3-decomp for AE2 DMA and interrupt handling. */
#include "common.h"

typedef struct {
    u8 reserved[0x858];
    void *mpeg;
} Decoder;

typedef struct {
    volatile int completed;
    int busy, blocks;
    u32 address;
    int batches;
} ColorTransfer;

int func_003762D8(int, ColorTransfer *);
int AddDmacHandler2(int, int (*)(int, ColorTransfer *), int, ColorTransfer *);
int EnableDmac(int);
int DisableDmac(int);
int RemoveDmacHandler(int, int);
int DIntr(void);
int EIntr(void);
int func_003703E0(void *, void *);
void func_00370C48(Decoder *, const char *);
extern const char busyDma[] __asm__("D_00529CB8");

#define REG32(address) (*(volatile u32 *)(address))
#define IPU_CTRL REG32(0x10002010)
#define IPU_CMD REG32(0x10002000)
#define D3_MADR REG32(0x1000b010)
#define D3_QWC REG32(0x1000b020)

static inline void waitForIpu(void)
{
    int status;
    do {
        status = IPU_CTRL;
    } while (status < 0);
}

/* matching device: keep the DMA port address in a register for a call delay slot store. */
static inline void writePort(u32 *port, u32 value)
{
    __asm__("" : "+r"(port) : : "memory");
    *port = value;
}

void _doCSC2(Decoder *s, void *output, int blocks)
{
    struct { int type; u8 payload[28]; } event;
    ColorTransfer transfer;
    int id, busy;

    transfer.batches = blocks / 1023 + 1;
    transfer.blocks = blocks;
    transfer.address = ((u32)output + 0xffc00) & 0x0fffffff;
    transfer.busy = 0;
    transfer.completed = 0;
    waitForIpu();
    id = AddDmacHandler2(3, func_003762D8, 0, &transfer);
    writePort((u32 *)0x1000e010, 8);
    EnableDmac(3);
    DIntr();
    D3_MADR = (u32)output & 0x0fffffff;
    {
        /* matching device: retain v0 for the batch size before channel startup. */
        register u32 quadwords __asm__("$2") = 0xffc0;
        D3_QWC = quadwords;
    }
    writePort((u32 *)0x1000b000, 0x100);
    EIntr();
    IPU_CMD = 0x700003ff;
    event.type = 4;
    func_003703E0(s->mpeg, &event);
    busy = transfer.busy;
    while (transfer.completed < transfer.batches) {
    }
    if (busy)
        func_00370C48(s, busyDma);
    waitForIpu();
    DisableDmac(3);
    RemoveDmacHandler(3, id);
}
