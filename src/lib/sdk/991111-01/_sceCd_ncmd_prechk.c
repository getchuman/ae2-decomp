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
extern s32 D_004E0EDC;
extern volatile s32 D_004E0EE8;
extern s32 D_004E0EF8;
extern SifRpcClient D_004E2090;
extern char D_00529508[];
extern char D_00529530[];

void func_0036D710(void);
s32 PollSema(s32 sema);
s32 SignalSema(s32 sema);
void scePrintf(const char *fmt, ...);
s32 sceCdSync(s32 mode);
void sceSifInitRpc(s32 mode);
s32 sceSifBindRpc(SifRpcClient *cd, u32 rpc, s32 mode);

static inline void nopdelay(void)
{
    s32 i = 0x100000;

    do {
    } while (--i != -1);
}

s32 _sceCd_ncmd_prechk(s32 cmd)
{
    func_0036D710();
    if (D_004E0EE8 != PollSema(D_004E0EE8)) {
        if (D_004E0ED0 > 0) {
            scePrintf(D_00529508, cmd, D_004E0EDC);
        }
        return 0;
    }
    D_004E0EDC = cmd;
    ReferThreadStatus(D_0060DED0, D_0060DED8);
    if (sceCdSync(1)) {
        SignalSema(D_004E0EE8);
        return 0;
    }
    sceSifInitRpc(0);
    if (D_004E0EF8 >= 0) {
        return 1;
    }
    while (1) {
        if (sceSifBindRpc(&D_004E2090, 0x80000595, 0) < 0) {
            if (D_004E0ED0 > 0) {
                scePrintf(D_00529530);
            }
            nopdelay();
            continue;
        }
        if (D_004E2090.serve != 0) {
            break;
        }
        nopdelay();
    }
    D_004E0EF8 = 0;
    return 1;
}
