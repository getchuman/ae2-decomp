#include "common.h"

extern u8 D_004E2908[];
extern u8 D_004E20C0[];
extern s32 D_004E0EEC;

s32 _sceCd_scmd_prechk(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 SignalSema(s32);

s32 sceCdGetError(void)
{
    s32 ret;

    if (_sceCd_scmd_prechk(3) == 0) {
        return -1;
    }
    if (sceSifCallRpc(D_004E2908, 4, 0, 0, 0, D_004E20C0, 4, 0, 0) < 0) {
        SignalSema(D_004E0EEC);
        return -1;
    }
    ret = *(s32 *)((u32)D_004E20C0 | 0x20000000);
    SignalSema(D_004E0EEC);
    return ret;
}
