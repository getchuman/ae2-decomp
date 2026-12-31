#include "common.h"
#include "m2c_macros.h"

void pads_exit(void);
void sound_exit(void);
void pcm_stop(void);
s32 pcm_request_stop(void);
void tlb_init_switch_off(void);
s32 sceGsSyncPath(s32, s32);
s32 sceCdInit(s32);
s32 DisableIntc(s32);
void sceSifExitCmd(void);
void LoadExecPS2(s32, s32, s32);

extern M2C_UNK D_0051D320[];

void game_restart_from_host(void) {
    void *path = D_0051D320;

    pcm_stop();
    pcm_request_stop();
    tlb_init_switch_off();
    sceGsSyncPath(0, 0);
    sound_exit();
    DisableIntc(2);
    DisableIntc(3);
    pads_exit();
    sceCdInit(5);
    sceSifExitCmd();
    LoadExecPS2((s32)path, 0, 0);
}
