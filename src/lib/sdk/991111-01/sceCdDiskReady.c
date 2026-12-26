/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
#include "common.h"

typedef struct SifRpcClient {
    u32 pad0[9];
    void *serve;
    u32 pad28[6];
} SifRpcClient;

extern s32 D_004E0ED0;
extern volatile s32 D_004E0EEC;
extern s32 D_004E0F04;
extern SifRpcClient D_0060E110;
extern s32 D_0060E150[];
extern s32 D_004E20C0[];
extern char D_005295D8[];
extern char D_005295E8[];
extern char D_00529608[];

void scePrintf(const char *fmt, ...);
void func_0036D710(void);
s32 PollSema(s32 sema);
s32 SignalSema(s32 sema);
s32 func_0036DEE8(s32 mode);
void sceSifInitRpc(s32 mode);
s32 sceSifBindRpc(SifRpcClient *cd, u32 rpc, s32 mode);
void sceSifWriteBackDCache(void *, s32);
s32 sceSifCallRpc(SifRpcClient *, s32, s32, void *, s32, void *, s32, void *, void *);

static inline void nopdelay(void)
{
    s32 i = 0x100000;

    do {
    } while (--i != -1);
}

s32 sceCdDiskReady(s32 mode)
{
    s32 ret;

    if (D_004E0ED0 > 0) {
        scePrintf(D_005295D8);
    }
    func_0036D710();
    if (D_004E0EEC != PollSema(D_004E0EEC)) {
        return 6;
    }
    if (func_0036DEE8(1)) {
        SignalSema(D_004E0EEC);
        if (mode == 8) {
            return -1;
        }
        return 6;
    }
    sceSifInitRpc(0);
    if (D_004E0F04 < 0) {
        while (1) {
            if (sceSifBindRpc(&D_0060E110, 0x8000059A, 0) < 0) {
                if (D_004E0ED0 > 0) {
                    scePrintf(D_005295E8);
                }
                nopdelay();
                continue;
            }
            if (D_0060E110.serve != 0) {
                D_004E0F04 = 0;
                break;
            }
            nopdelay();
        }
    }
    D_0060E150[0] = mode;
    sceSifWriteBackDCache(D_0060E150, 4);
    if (sceSifCallRpc(&D_0060E110, 0, 0, D_0060E150, 4, D_004E20C0, 4, 0, 0) < 0) {
        SignalSema(D_004E0EEC);
        if (mode == 8) {
            return -1;
        }
        return 6;
    }
    if (D_004E0ED0 > 0) {
        scePrintf(D_00529608);
    }
    ret = *(s32 *)((u32)D_004E20C0 | 0x20000000);
    SignalSema(D_004E0EEC);
    return ret;
}
