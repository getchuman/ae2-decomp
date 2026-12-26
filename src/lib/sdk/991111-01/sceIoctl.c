/* Adapted from ae3-decomp for AE2's file RPC interface. */
#include "common.h"

typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

typedef struct {
    s32 fd;
    s32 valid;
} FsIob;

typedef struct {
    s32 sema;          /* 0x000 */
    s32 *result;       /* 0x004 */
    s32 resultSize;    /* 0x008 */
    s32 fd;            /* 0x00C */
    s32 cmd;           /* 0x010 */
    u8 arg[0x400];     /* 0x014 */
    void *buf;         /* 0x414 */
    u32 buflen;        /* 0x418 */
    u32 arglen;        /* 0x41C */
} IoctlPkt;

extern IoctlPkt D_00616C80;
extern u8 D_006178C0[];
extern u8 D_00617F40[];
extern s32 D_004E4D38;

extern FsIob *get_iob(s32 fd);
extern s32 _sceFsWaitS(s32 id);
extern void func_003A0798(void);
extern s32 sceFsInit(void);
extern void *memcpy(void *, const void *, u32);
extern s32 CreateSema(SemaParam *param);
extern s32 DeleteSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern void sceSifWriteBackDCache(void *p, s32 size);
extern s32 sceSifCallRpc(void *cd, s32 rpc, s32 mode, void *send, s32 ssize, void *recv, s32 rsize,
                           void *end, void *endParam);

extern void *D_00616C44;
extern s32 D_004E4D44;
extern volatile s32 D_004E4CB8[32];
extern u8 D_00617910[];
extern s32 SignalSema(s32);

s32 sceIoctl(s32 fd, s32 cmd, void *arg)
{
    IoctlPkt *pkt = &D_00616C80;
    FsIob *iob;
    SemaParam param;
    s32 result;
    s32 sema;
    s32 ok;
    int i;
    enum { IOCTL_READY = 1 };
    int queryReady = IOCTL_READY;

    iob = get_iob(fd);
    _sceFsWaitS(5);
    D_00616C44 = arg;
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    if (iob == NULL || iob->valid == 0) {
        func_003A0798();
        return -9;
    }
    pkt->buf = NULL;
    /* matching device: keep the ready command in a saved register across the setup calls. */
    __asm__("" : : "r"(queryReady));
    pkt->buflen = 0;
    switch (cmd) {
    case IOCTL_READY:
        WaitSema(D_004E4D44);
        i = 0;
        for (; i < 32; ++i) {
            if (D_004E4CB8[i] != -1)
                break;
        }
        if (i == 32)
            *(s32 *)D_00616C44 = 0;
        else
            *(s32 *)D_00616C44 = 1;
        SignalSema(D_004E4D44);
        break;
    case 2:
        *(s32 *)arg = *(s32 *)((u32)D_00617910 | 0x20000000);
        break;
    case 3:
        *(s64 *)arg = *(s64 *)((u32)D_00617910 | 0x20000000);
        break;
    default:
        goto rpc;
    }
    func_003A0798();
    return 0;
rpc:
    pkt->fd = iob->fd;
    pkt->cmd = cmd;
    if (arg == NULL) {
        pkt->arglen = 0;
    } else {
        pkt->arglen = 0x400;
        memcpy(pkt->arg, arg, 0x400);
    }
    param.initCount = 0;
    param.maxCount = 1;
    param.option = 0;
    sema = CreateSema(&param);
    pkt->sema = sema;
    pkt->result = &result;
    pkt->resultSize = 4;
    sceSifWriteBackDCache(&D_00616C80, 0x420);
    if (sceSifCallRpc(D_00617F40, 5, 0, &D_00616C80, 0x420, D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}
