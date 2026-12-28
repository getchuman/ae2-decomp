/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
#include "common.h"

typedef struct {
    u8 stat;
    u8 second;
    u8 minute;
    u8 hour;
    u8 pad;
    u8 day;
    u8 month;
    u8 year;
} sceCdCLOCK;

typedef struct {
    s32 result;
    sceCdCLOCK clock;
} ClockBuf;

extern u8 D_004E2908[];
extern ClockBuf D_004E20C0;
extern s32 D_004E0EEC;
s32 _sceCd_scmd_prechk(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 SignalSema(s32);

extern s32 D_004E0ED0;
extern char D_00529658[], D_00529678[];
void scePrintf(const char *, ...);

s32 sceCdReadClock(sceCdCLOCK *rtc) {
    ClockBuf *buf;
    s32 ret;

    if (_sceCd_scmd_prechk(15) == 0) {
        return 0;
    }
    if (D_004E0ED0 > 0)
        scePrintf(D_00529658);
    buf = &D_004E20C0;
    if (sceSifCallRpc(D_004E2908, 1, 0, 0, 0, buf, 16, 0, 0) < 0) {
        SignalSema(D_004E0EEC);
        return 0;
    }
    *rtc = *(sceCdCLOCK *)((u32)&buf->clock | 0x20000000);
    if (D_004E0ED0 > 0)
        scePrintf(D_00529678);
    ret = *(s32 *)((u32)buf | 0x20000000);
    SignalSema(D_004E0EEC);
    return ret;
}
