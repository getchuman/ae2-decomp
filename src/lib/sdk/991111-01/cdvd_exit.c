/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
#include "common.h"

extern s32 D_004E0ED4;
extern s32 D_004E0F14;
extern s32 D_004E0EE0;
extern s32 D_004E0EE8;
extern s32 D_004E0EEC;
s32 SignalSema(s32);
s32 DeleteSema(s32);
s32 DIntr(void);
s32 EIntr(void);
s32 func_0039EEE8(u32);

void cdvd_exit(void)
{
    if (D_004E0ED4 != 0) {
        D_004E0F14 = -1;
        /* matching device: preserve the semaphore load in the call delay slot. */
        do { SignalSema(D_004E0EE0); } while (0);
    }
    DeleteSema(D_004E0EE8);
    DeleteSema(D_004E0EEC);
    DeleteSema(D_004E0EE0);
    DIntr();
    func_0039EEE8(0x80000012);
    EIntr();
}
