/* Adapted from ae3-decomp for AE2 command, DMA and interrupt handling. */
#include "common.h"

typedef struct {
    u8 reserved[0xd8];
    void *output;
    u8 reservedDC[0x73C];
    int ipuPending, ipuCommand;
    u8 reserved820[0x38];
    void *mpeg;
} Decoder;
typedef struct {
    void *pixels;
    int width, height, mbWidth, mbHeight;
} RefPicture;
typedef struct { int type; u8 data[28]; } Event;
typedef struct { u32 remaining, address; } IpuTransfer;

int _ch4dma(int, IpuTransfer *);
int AddDmacHandler2(int, int (*)(int, IpuTransfer *), int, IpuTransfer *);
int EnableDmac(int);
int DisableDmac(int);
int RemoveDmacHandler(int, int);
void func_00374480(Decoder *, u32);
int DIntr(void);
int EIntr(void);
int func_003703E0(void *, Event *);
void _doCSC2(Decoder *, void *, int);

#define REG32(a) (*(volatile u32 *)(a))
#define IPU_CTRL REG32(0x10002010)
#define PHYSICAL(a) ((u32)(a) & 0x0fffffff)

static inline void waitForIpu(void)
{
    while ((s32)IPU_CTRL < 0) {
    }
}

/* matching device: keep the DMA port address in a register for a call delay slot store. */
static inline void writePort(u32 *port, u32 value)
{
    __asm__("" : "+r"(port) : : "memory");
    *port = value;
}

/* matching device: the DMA channel address is materialized only after QWC. */
static inline void startChannel(u32 offset, u32 value)
{
    register u32 base __asm__("$2");
    register u32 start __asm__("$3");
    __asm__ volatile("lui %0,0x1000" : "=r"(base) : : "memory");
    base |= offset;
    __asm__("" : "+r"(base));
    start = value;
    *(u32 *)base = start;
}

void func_003761C0(Decoder *s, void *output, int blocks)
{
    Event event;
    void *dest = output;
    /* matching device: keep QWC in s3 over the DMA setup calls, with the physical address in v0. */
    register int qwc __asm__("$19") = blocks << 6;

    waitForIpu();
    DIntr();
    {
        register u32 physical __asm__("$2") = PHYSICAL(dest);
        REG32(0x1000b010) = physical;
    }
    REG32(0x1000b020) = qwc;
    startChannel(0xb000, 0x100);
    EIntr();
    func_00374480(s, 0x70000000 | blocks);
    event.type = 4;
    func_003703E0(s->mpeg, &event);
    while ((REG32(0x1000b000) >> 8) & 1) {
    }
    waitForIpu();
}

void _sceMpegCscStoreRefImage(Decoder *s, RefPicture *pic)
{
    Event event;
    IpuTransfer transfer;
    int blocks = pic->mbWidth * pic->mbHeight;
    int id;

    event.type = 2;
    func_003703E0(s->mpeg, &event);
    if (IPU_CTRL & 0x4000)
        *(u32 *)0x10002010 = 0x40000000;
    waitForIpu();
    func_00374480(s, 0);
    waitForIpu();
    transfer.remaining = blocks * 24;
    transfer.address = PHYSICAL(pic->pixels);
    if (transfer.remaining > 0xffff) {
        id = AddDmacHandler2(4, _ch4dma, 0, &transfer);
        writePort((u32 *)0x1000e010, 16);
        EnableDmac(4);
        DIntr();
        REG32(0x1000b410) = transfer.address;
        REG32(0x1000b420) = 0xffff;
        startChannel(0xb400, 0x101);
        EIntr();
        transfer.address = PHYSICAL(transfer.address + 0xffff0);
        transfer.remaining -= 0xffff;
        if (blocks < 1024)
            func_003761C0(s, s->output, blocks);
        else
            _doCSC2(s, s->output, blocks);
        DisableDmac(4);
        RemoveDmacHandler(4, id);
    } else {
        DIntr();
        {
            /* matching device: keep MADR, QWC and CHCR in separate registers and delay the CHCR
             * address load until the physical address has been stored. */
            register u32 *qwc __asm__("$5") = (u32 *)0x1000b420;
            register u32 *chcr __asm__("$3");
            u32 *madr = (u32 *)0x1000b410;
            register u32 address __asm__("$4") = PHYSICAL(pic->pixels);
            register u32 size __asm__("$2");
            register u32 start __asm__("$4");
            __asm__("" : "+r"(madr));
            __asm__ volatile("" : "+r"(qwc));
            *(volatile u32 *)madr = address;
            __asm__ volatile("lui %0,0x1000" : "=r"(chcr) : : "memory");
            chcr = (u32 *)((u32)chcr | 0xb400);
            __asm__("" : "+r"(chcr) : : "memory");
            start = 0x101;
            size = transfer.remaining;
            *(volatile u32 *)qwc = size;
            *chcr = start;
        }
        EIntr();
        transfer.remaining = 0;
        if (blocks < 1024)
            func_003761C0(s, s->output, blocks);
        else
            _doCSC2(s, s->output, blocks);
    }
    event.type = 3;
    func_003703E0(s->mpeg, &event);
}

int _ch4dma(int channel, IpuTransfer *t)
{
    REG32(0x1000e010) = 16;
    if (!t->remaining)
        return 1;
    if (t->remaining > 0xffff) {
        DIntr();
        REG32(0x1000b410) = t->address;
        REG32(0x1000b420) = 0xffff;
        startChannel(0xb400, 0x101);
        EIntr();
        t->address = PHYSICAL(t->address + 0xffff0);
        t->remaining -= 0xffff;
    } else {
        DIntr();
        REG32(0x1000b410) = t->address;
        REG32(0x1000b420) = t->remaining;
        writePort((u32 *)0x1000b400, 0x101);
        EIntr();
        t->remaining = 0;
    }
    return 0;
}
