/* Adapted from ae3-decomp for AE2 interrupt handling and table addresses. */
#include "common.h"

#define REG32(addr) (*(volatile u32 *)(addr))
#define IPU_CONTROL REG32(0x10002010)
#define IPU_COMMAND REG32(0x10002000)
#define IPU_INPUT_FIFO (*(volatile u128 *)0x10007010)

extern const volatile u128 D_004E2B40[];
extern const volatile u128 D_004E2B90[];
int DIntr(void);
int EIntr(void);

void func_00376F00(u32 control)
{
    DIntr();
    REG32(0x1000f590) = REG32(0x1000f520) | 0x10000;
    REG32(0x1000b400) = control;
    REG32(0x1000f590) = REG32(0x1000f520) & ~0x10000;
    EIntr();
}

static inline void waitForIpu(void)
{
    int status;
    do {
        status = IPU_CONTROL;
        /* matching device: the IPU status poll has one hardware delay cycle. */
        __asm__ volatile("nop");
    } while (status < 0);
}

void sceIpuInit(void)
{
    func_00376F00(1);
    IPU_CONTROL = 0x40000000;
    waitForIpu();
    IPU_COMMAND = 0;
    waitForIpu();

    IPU_INPUT_FIFO = D_004E2B40[0];
    IPU_INPUT_FIFO = D_004E2B40[1];
    IPU_INPUT_FIFO = D_004E2B40[2];
    IPU_INPUT_FIFO = D_004E2B40[3];
    IPU_INPUT_FIFO = D_004E2B40[4];
    IPU_INPUT_FIFO = D_004E2B40[4];
    IPU_INPUT_FIFO = D_004E2B40[4];
    IPU_INPUT_FIFO = D_004E2B40[4];
    IPU_COMMAND = 0x50000000;
    waitForIpu();
    IPU_COMMAND = 0x58000000;
    waitForIpu();

    IPU_INPUT_FIFO = D_004E2B90[0];
    IPU_INPUT_FIFO = D_004E2B90[1];
    IPU_COMMAND = 0x60000000;
    waitForIpu();
    IPU_COMMAND = 0x90000000;
    waitForIpu();
    IPU_CONTROL = 0x40000000;
    waitForIpu();
    IPU_COMMAND = 0;
    waitForIpu();
}
