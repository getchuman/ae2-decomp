#include "common.h"
#include "ee_kernel_traps.h"

void SleepThread(void);
void iWakeupThread(s32);
void WaitSema(s32);
void SignalSema(s32);
s32 DIntr(void);
void func_001B8980(void);
s32 func_0037C340(void);
void func_0037C418(void);
void func_001B8C10(void);
void func_001B9090(void);
extern s32 D_00534E70, D_00536450;

/* A thread that works once each time it is woken */
void func_001B7678(void) {
    while (1) {
        SleepThread();
        WaitSema(D_00534E70);
        func_001B8980();
        while (func_0037C340() != 0) {
        }
        func_0037C418();
        func_001B8C10();
        func_001B9090();
        SignalSema(D_00534E70);
    }
}

s32 func_001B76D0(s32 cause) {
    DIntr();
    if (cause == 3) {
        iWakeupThread(D_00536450);
    }
    ee_exit_handler();
    return 1;
}
