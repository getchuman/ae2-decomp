/* The thread that calls the function which the game sets to be told that a command of the disc drive is done, and the
   function that starts it. Adapted from ae3-decomp, which also has the names; there the call sets the register gp too. */
#include "common.h"

typedef struct {
    s32 status;
    void (*entry)(void);
    void *stack;
    s32 stackSize;
    void *gp;
    s32 priority;
} ThreadParams;

extern s32 D_004E0ED0;
extern s32 D_004E0ED4;
extern s32 D_004E0EE0;
extern s32 D_004E0EF0;
extern s32 D_004E0F14;
extern s32 D_004E0F18;
extern void (*D_0060DEC0)(s32);
extern s32 D_0060DECC;
extern s32 D_0060DED0;
extern s32 D_0060DED8[];
extern ThreadParams D_0060DF08;
extern char D_00529470[];
extern s32 D_00534BF0[];
s32 WaitSema(s32);
void ExitDeleteThread(void);
s32 scePrintf(const char *, ...);
s32 GetThreadId(void);
s32 ReferThreadStatus(s32, void *);
s32 CreateThread(ThreadParams *);
s32 _StartThread(s32, void *);
s32 ChangeThreadPriority(s32, s32);

void _sceCd_cbLoop(void)
{
    while (1) {
        WaitSema(D_004E0EE0);
        if (D_004E0F14 == -1) {
            D_004E0EF0 = 0;
            D_004E0F14 = 0;
            D_004E0ED4 = 0;
            D_0060DECC = 0;
            ExitDeleteThread();
        }
        if (D_004E0ED0 > 0) {
            scePrintf(D_00529470, D_0060DEC0, D_004E0F18);
        }
        /* matching device: the game reads the command twice, and something keeps the store below out of the two branches. In
           ae3-decomp it is the block that restores gp. */
        if (D_0060DEC0 != 0 && *(volatile s32 *)&D_004E0F18 != 0) {
            D_0060DEC0(D_004E0F18);
        }
        __asm__ volatile("" : : : "memory");
        D_004E0EF0 = 0;
    }
}

s32 sceCdInitEeCB(s32 priority, void *stack, s32 stackSize)
{
    s32 started = 1;

    if (D_004E0ED4 == 0) {
        D_0060DED0 = GetThreadId();
        ReferThreadStatus(D_0060DED0, D_0060DED8);
        D_0060DF08.stackSize = stackSize;
        D_0060DF08.gp = D_00534BF0;
        D_0060DF08.entry = _sceCd_cbLoop;
        D_0060DF08.stack = stack;
        D_0060DF08.priority = priority;
        D_004E0ED4 = CreateThread(&D_0060DF08);
        _StartThread(D_004E0ED4, 0);
    } else {
        ChangeThreadPriority(D_004E0ED4, priority);
        started = 0;
    }
    return started;
}
