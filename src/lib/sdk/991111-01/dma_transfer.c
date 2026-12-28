/* Adapted from ae3-decomp for AE2 polling, timeout and transfer behavior. */
#include "common.h"

typedef struct {
    volatile u32 control;
    u32 reserved0[3];
    volatile u32 address;
    u32 reserved1[3];
    volatile u32 count;
    u32 reserved2[3];
    volatile u32 tag;
} DmaChannel;

extern const char D_00529248[];
int printf(const char *, ...);

enum {
    DMA_DIRECTION = 1,
    DMA_CHAIN = 4,
    DMA_INTERLEAVE = 8,
    DMA_MODE_MASK = 12,
    DMA_START = 0x100
};

typedef union {
    u32 word;
    struct { unsigned int reserved:8, running:1, upper:23; } bits;
} ChannelControl;

static inline void timeout(DmaChannel *channel)
{
    ChannelControl control;
    /* matching device: the timeout path loops over a local CHCR copy, retaining
     * the cleared word in v1 and copying it into a0 for the next iteration. */
    register u32 cleared __asm__("$3");
    register u32 current __asm__("$4");
    printf(D_00529248);
    current = channel->control;
    control.word = current;
    if (control.bits.running) {
        do {
            control.word = current;
            control.bits.running = 0;
            cleared = control.word;
            current = cleared;
        } while (control.bits.running);
        channel->control = cleared;
    }
}

static inline void WaitDma(DmaChannel *channel, int timeoutTicks)
{
    int remaining = timeoutTicks ? timeoutTicks : 0x1000000;
    while (channel->control & DMA_START) {
        if (--remaining < 0)
            timeout(channel);
    }
}

/* Each EE channel exposes CHCR, MADR and QWC at 16-byte register intervals. */
static inline void startTransfer(DmaChannel *channel, u32 count, int mode, int send)
{
    s32 control = channel->control;
    channel->count = count;
    control &= ~DMA_MODE_MASK;
    control |= mode;
    if (send)
        control |= DMA_DIRECTION;
    else
        control &= ~DMA_DIRECTION;
    channel->control = control | DMA_START;
}

void sceDmaSend(DmaChannel *channel, void *tag)
{
    WaitDma(channel, 0);
    if (channel->tag != 0xffffffffU)
        channel->tag = (u32)tag;
    startTransfer(channel, 0, DMA_CHAIN, 1);
}

void sceDmaSendN(DmaChannel *channel, void *memory, u32 count)
{
    u32 address = (u32)memory;

    WaitDma(channel, 0);
    if (channel->address != 0xffffffffU)
        channel->address = address;
    startTransfer(channel, count, 0, 1);
}

void sceDmaSendI(DmaChannel *channel, void *memory, u32 count)
{
    u32 address = (u32)memory;

    WaitDma(channel, 0);
    if (channel->address != 0xffffffffU)
        channel->address = address;
    startTransfer(channel, count, DMA_INTERLEAVE, 1);
}

void sceDmaRecv(DmaChannel *channel)
{
    WaitDma(channel, 0);
    startTransfer(channel, 0, DMA_CHAIN, 0);
}

void sceDmaRecvN(DmaChannel *channel, void *memory, u32 count)
{
    u32 address = (u32)memory;

    WaitDma(channel, 0);
    if (channel->address != 0xffffffffU)
        channel->address = address;
    startTransfer(channel, count, 0, 0);
}

void sceDmaRecvI(DmaChannel *channel, void *memory, u32 count)
{
    u32 address = (u32)memory;

    WaitDma(channel, 0);
    if (channel->address != 0xffffffffU)
        channel->address = address;
    startTransfer(channel, count, DMA_INTERLEAVE, 0);
}

int sceDmaSync(DmaChannel *channel, int poll, int ticks)
{
    if (poll == 1)
        return (channel->control >> 8) & 1;
    if (!ticks) ticks = 0x1000000;
    while (channel->control & DMA_START) {
        if (--ticks < 0)
            timeout(channel);
    }
    return 0;
}

int sceDmaWatch(DmaChannel *channel, u32 address, int poll, int ticks)
{
    if (poll == 1)
        return channel->address < address;
    if (!ticks) ticks = 0x1000000;
    while (channel->address < address) {
        if (--ticks < 0)
            timeout(channel);
    }
    return 0;
}
