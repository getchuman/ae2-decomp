/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
#include "common.h"

extern int D_0060DED0;
extern unsigned char D_0060DED8[];
int ReferThreadStatus(int, void *);

typedef struct SifRpcClient {
    u32 pad0[9];
    void *serve;
    u32 pad28[6];
} SifRpcClient;

extern s32 D_004E0ED0;
extern s32 D_004E0ED8;
extern volatile s32 D_004E0EEC;
extern s32 D_004E0F08;
extern SifRpcClient D_004E2908;
extern char D_00529568[];
extern char D_00529590[];

void func_0036D710(void);
s32 PollSema(s32 sema);
s32 SignalSema(s32 sema);
void scePrintf(const char *fmt, ...);
s32 func_0036DEE8(s32 mode);
void sceSifInitRpc(s32 mode);
s32 sceSifBindRpc(SifRpcClient *cd, u32 rpc, s32 mode);

static inline void nopdelay(void)
{
    s32 i = 0x100000;

    do {
    } while (--i != -1);
}

s32 _sceCd_scmd_prechk(s32 cmd)
{
    func_0036D710();
    if (D_004E0EEC != PollSema(D_004E0EEC)) {
        if (D_004E0ED0 > 0) {
            scePrintf(D_00529568, cmd, D_004E0ED8);
        }
        return 0;
    }
    D_004E0ED8 = cmd;
    ReferThreadStatus(D_0060DED0, D_0060DED8);
    if (func_0036DEE8(1)) {
        SignalSema(D_004E0EEC);
        return 0;
    }
    sceSifInitRpc(0);
    if (D_004E0F08 >= 0) {
        return 1;
    }
    while (1) {
        if (sceSifBindRpc(&D_004E2908, 0x80000593, 0) < 0) {
            if (D_004E0ED0 > 0) {
                scePrintf(D_00529590);
            }
            nopdelay();
            continue;
        }
        if (D_004E2908.serve != 0) {
            break;
        }
        nopdelay();
    }
    D_004E0F08 = 0;
    return 1;
}
