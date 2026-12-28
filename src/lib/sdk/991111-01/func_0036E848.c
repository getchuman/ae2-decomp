#include "common.h"

extern s32 D_004E0FC0;
extern volatile s32 D_004E0F14;
extern volatile s32 D_004E0EF0;
extern s32 D_004E0EE8;
extern u8 D_004E2090[];

s32 sceCdNcmdDiskReady(void);
s32 _sceCd_ncmd_prechk(s32);
void _sceCd_cd_callback(s32 *);
void sceSifWriteBackDCache(void *, s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void (*)(s32 *), volatile s32 *);
s32 SignalSema(s32);

s32 func_0036E848(s32 sector)
{
    s32 *req = &D_004E0FC0;

    if (sceCdNcmdDiskReady() == 6 || !_sceCd_ncmd_prechk(9))
        return 0;
    *req = sector;
    sceSifWriteBackDCache(req, 4);
    D_004E0F14 = 4;
    D_004E0EF0 = 1;
    if (sceSifCallRpc(D_004E2090, 5, 1, req, 4, 0, 0, _sceCd_cd_callback, &D_004E0F14) < 0) {
        s32 *sem = &D_004E0EE8;
        D_004E0F14 = 0;
        D_004E0EF0 = 0;
        /* matching device: keep the semaphore load in the call delay slot. */
        do { SignalSema(*sem); } while (0);
        return 0;
    }
    return 1;
}
