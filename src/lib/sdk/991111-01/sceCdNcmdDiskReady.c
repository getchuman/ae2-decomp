#include "common.h"

extern u8 D_004E2090[];
extern u8 D_004E0F40[];
extern s32 D_004E0EE8;

s32 _sceCd_ncmd_prechk(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 SignalSema(s32);

s32 sceCdNcmdDiskReady(void)
{
    s32 ret;

    if (_sceCd_ncmd_prechk(2) == 0) {
        return 0;
    }
    if (sceSifCallRpc(D_004E2090, 14, 0, 0, 0, D_004E0F40, 4, 0, 0) < 0) {
        SignalSema(D_004E0EE8);
        return 0;
    }
    ret = *(s32 *)((u32)D_004E0F40 | 0x20000000);
    SignalSema(D_004E0EE8);
    return ret;
}
