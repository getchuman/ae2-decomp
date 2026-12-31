#include "common.h"
#include "ee_kernel_traps.h"

void SleepThread(void);
void iWakeupThread(s32);
void WaitSema(s32);
void SignalSema(s32);
s32 DIntr(void);
void func_001B8980(void);
s32 snd_is_busy(void);
void snd_update_if_ready(void);
void voice_stream_update(void);
void pcm_stream_update(void);
extern s32 D_00534E70, D_00536450;

/* A thread that works once each time it is woken */
void sound_thread(void) {
    while (1) {
        SleepThread();
        WaitSema(D_00534E70);
        func_001B8980();
        while (snd_is_busy() != 0) {
        }
        snd_update_if_ready();
        voice_stream_update();
        pcm_stream_update();
        SignalSema(D_00534E70);
    }
}

s32 sound_vblank_handler(s32 cause) {
    DIntr();
    if (cause == 3) {
        iWakeupThread(D_00536450);
    }
    ee_exit_handler();
    return 1;
}
