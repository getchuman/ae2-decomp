/* Adapted from ae3-decomp for AE2. */
#include "common.h"

typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

s32 CreateSema(SemaParam *);

extern volatile s32 D_004E0EE0;
extern s32 D_004E0EE8;
extern volatile s32 D_004E0EEC;
extern volatile s32 D_004E0EF0;
void cmd_sem_init(void)
{
    SemaParam sp;
    int first;
    /* matching device: prepare a0 before storing the first semaphore ID. */
    register SemaParam *param __asm__("$4");

    if (D_004E0EE8 == -1 || D_004E0EEC == -1) {
        sp.initCount = 1;
        sp.maxCount = 1;
        sp.option = 0;
        first = CreateSema(&sp);
        param = &sp;
        __asm__ volatile("" : "+r"(param) : : "memory");
        D_004E0EE8 = first;
        D_004E0EEC = CreateSema(param);
        sp.initCount = 0;
        D_004E0EE0 = CreateSema(&sp);
        D_004E0EF0 = 0;
    }
}
