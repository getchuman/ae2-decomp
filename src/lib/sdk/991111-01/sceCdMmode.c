/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
#include "common.h"

s32 _sceCd_scmd_prechk(s32);
void sceSifWriteBackDCache(void *, s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 SignalSema(s32);

extern s32 D_004E2500;
extern u8 D_004E20C0[];
extern u8 D_004E2908[];
extern s32 D_004E0EEC;

s32 sceCdMmode(s32 media) {
    s32 *p = &D_004E2500;
    s32 ret;

    if (_sceCd_scmd_prechk(0x22) == 0) {
        return 0;
    }
    *p = media;
    sceSifWriteBackDCache(p, 4);
    if (sceSifCallRpc(D_004E2908, 0x22, 0, p, 4, D_004E20C0, 4, 0, 0) < 0) {
        SignalSema(D_004E0EEC);
        return 0;
    }
    ret = *(s32 *)((u32)D_004E20C0 | 0x20000000);
    SignalSema(D_004E0EEC);
    return ret;
}
