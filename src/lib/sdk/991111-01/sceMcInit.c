/* Adapted from ae3-decomp for the AE2 RPC client and semaphore. */
#include "common.h"

typedef struct {
    int command;
    void *buff;
    void *cbuff;
    int mode;
    int pad[5];
    int serve;
    int pad2[2];
} sceSifClientData;

struct SemaParam {
    int currentCount;
    int maxCount;
    int initCount;
    int numWaitThreads;
    u32 attr;
    u32 option;
};

extern int D_004E2BC4;
extern sceSifClientData D_0060E380;
extern int D_0060E400[];
extern int D_0060F940[];
extern char D_00529CD0[];
extern char D_00529CE8[];
extern char D_00529D10[];

int CreateSema(struct SemaParam *);
int SignalSema(int);
int WaitSema(int);
int sceMcSync(int, int *, int *);
int sceSifInitRpc(int);
int sceSifBindRpc(sceSifClientData *, u32, int);
int sceSifCallRpc(sceSifClientData *, u32, u32, void *, int, void *, int, void *, void *);
int printf(const char *, ...);

int sceMcInit(void)
{
    struct SemaParam sp;
    int j;
    int ret;

    if (D_004E2BC4 < 0) {
        sp.initCount = 1;
        sp.option = 0;
        sp.maxCount = 1;
        D_004E2BC4 = CreateSema(&sp);
    }

    sceMcSync(0, 0, 0);
    WaitSema(D_004E2BC4);
    sceSifInitRpc(0);

    while (1) {
        if (sceSifBindRpc(&D_0060E380, 0x80000400, 0) < 0) {
            printf(D_00529CD0);
            while (1)
                ;
        }
        if (D_0060E380.serve != 0)
            break;
        for (j = 0; j < 0x100000; j++)
            ;
    }

    ret = sceSifCallRpc(&D_0060E380, 0xFE, 0, D_0060E400, 0x30, D_0060F940, 0xC, 0, 0);
    SignalSema(D_004E2BC4);
    if (ret < 0) {
        D_0060E380.serve = 0;
        return ret - 100;
    }
    if (D_0060F940[1] < 0x20A) {
        printf(D_00529CE8);
        D_0060E380.serve = 0;
        return -120;
    }
    if (D_0060F940[2] < 0x20E) {
        printf(D_00529D10);
        D_0060E380.serve = 0;
        return -121;
    }
    return D_0060F940[0];
}
