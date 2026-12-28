#include "common.h"

extern volatile s32 D_004E0F14;
extern volatile s32 D_004E0EEC;
extern u8 D_004E2908[];
extern s32 D_004E20C0[];

s32 _sceCd_scmd_prechk(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 SignalSema(s32);

s32 func_0036EA68(void)
{
    s32 result;

    if (!_sceCd_scmd_prechk(0x1E))
        return 0;
    D_004E0F14 = 8;
    if (sceSifCallRpc(D_004E2908, 0x16, 0, 0, 0, D_004E20C0, 4, 0, 0) < 0) {
        SignalSema(D_004E0EEC);
        D_004E0F14 = 0;
        return 0;
    }
    D_004E0F14 = 0;
    result = *(s32 *)((u32)D_004E20C0 | 0x20000000);
    SignalSema(D_004E0EEC);
    return result;
}
