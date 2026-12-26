/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
#include "common.h"

extern int D_0060DED0;
int GetThreadId(void);

typedef struct {
    u32 header[9];
    void *server;
} CdRpcClient;

extern s32 D_004E0ED0, D_004E0EFC, D_004E0EF8, D_004E0F08, D_004E0F04;
extern s32 D_004E0EF4, D_004E0F10, D_004E0F0C;
extern volatile s32 D_004E0EE4, D_004E0F00, D_004E0EE8, D_004E0EEC, D_004E0EE0;
extern CdRpcClient D_0060E0E8;
extern s32 D_0060E140, D_004E20C0[4];
extern const char D_005295A8[], D_005295C8[];

int func_0036DEE8(int);
void sceSifInitRpc(int);
int sceSifBindRpc(CdRpcClient *, u32, int);
int sceSifCallRpc(CdRpcClient *, u32, u32, void *, int, void *, int, void *, void *);
void sceSifWriteBackDCache(void *, int);
void scePrintf(const char *, ...);
void cdvd_exit(void);
void func_0036D710(void);
void func_0036D8D8(void);

#define UNCACHED(p) (*(int *)((u32)(p) | 0x20000000))

enum { CD_SERVER_INIT = 0x80000592u };

int sceCdInit(int mode)
{
    int result, version, fsVersion, driverVersion;
    int delay, bound;

    if (func_0036DEE8(1))
        return 0;
    sceSifInitRpc(0);

    D_0060DED0 = GetThreadId();
    D_004E0EE4 = 1;
    D_004E0F00 = -1;
    D_004E0EF8 = -1;
    D_004E0F08 = -1;
    D_004E0F04 = -1;
    D_004E0F0C = -1;
    D_004E0EFC = -1;
    D_004E0EF4 = 0;
    ++D_004E0F10;

    /* Wait for the IOP CD/DVD initialization service to become available. */
    while (1) {
        bound = sceSifBindRpc(&D_0060E0E8, CD_SERVER_INIT, 0);
        if (bound < 0) {
            if (D_004E0ED0 > 0)
                scePrintf(D_005295A8, bound, D_004E0F10);
            delay = 0x100000;
            do {
            } while (--delay != -1);
            continue;
        }
        if (D_0060E0E8.server) {
            D_004E0F0C = 0;
            break;
        }
        delay = 0x100000;
        do {
        } while (--delay != -1);
    }

    D_0060E140 = mode;
    sceSifWriteBackDCache(&D_0060E140, 4);
    if (sceSifCallRpc(&D_0060E0E8, 0, 0, &D_0060E140, 4, D_004E20C0, 16, 0, 0) < 0) {
        D_004E0EE4 = 0;
        return 0;
    }

    /* The IOP writes the version reply directly to main memory. */
    fsVersion = UNCACHED(D_004E20C0 + 1);
    driverVersion = UNCACHED(D_004E20C0 + 2);
    version = UNCACHED(D_004E20C0 + 3);
    result = 1;
    if (version != 0xff) {
        if (version == 0xfe)
            D_004E0ED0 = 1;
        else if (fsVersion / 256 < 2 || driverVersion / 256 < 2)
            result = 2;
    }
    D_004E0EE4 = 0;

    switch (mode) {
    case 5: /* SCECdEXIT */
        if (D_004E0ED0 > 0)
            scePrintf(D_005295C8);
        cdvd_exit();
        D_004E0EE8 = -1;
        D_004E0EEC = -1;
        D_004E0EE0 = -1;
        break;
    case 0:
    case 1:
    default:
        func_0036D710();
        func_0036D8D8();
        break;
    }
    return result;
}
