/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

typedef struct {
    u8 b[64];
} Stat64;

typedef struct {
    s32 w[256];
} RpcBuf;

extern Stat64 D_0060DE00;
extern Stat64 D_0060DE80;
extern u8 D_0060D988[];
extern RpcBuf D_0060DA00;
extern char D_00529368[];

s32 SyncDCache(void *, void *);
s32 DIntr(void);
s32 EIntr(void);
s32 func_0036C5E0(const char *, ...);
s32 sceSifCallRpc(void *, u32, u32, void *, s32, void *, s32, void *, void *);

s32 sceDbcGetDepNumber(s32 arg0)
{
    RpcBuf *buf;

    SyncDCache(&D_0060DE00, (u8 *)&D_0060DE00 + 0x80);
    DIntr();
    D_0060DE80 = D_0060DE00;
    EIntr();
    if (((s32 *)&D_0060DE80)[arg0] != 1) {
        return -12;
    }
    buf = &D_0060DA00;
    buf->w[0] = arg0;
    if (sceSifCallRpc(D_0060D988, 0x80000903, 0, &D_0060DA00, 0x400, &D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529368);
        return 0;
    }
    return buf->w[1];
}
