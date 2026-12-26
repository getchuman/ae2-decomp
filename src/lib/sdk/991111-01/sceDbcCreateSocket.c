/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

typedef struct {
    s32 w[5];
    u8 name[16];
    s32 result;
    void *arg1;
    void *arg2;
} RpcBuf;

typedef struct {
    s32 w[5];
    u8 name[16];
} Arg0;

extern RpcBuf D_0060DA00;
extern u8 D_0060D988[];
extern char D_00529328[];

s32 func_0036C5E0(const char *fmt, ...);
s32 sceSifCallRpc(void *cd, u32 rpc, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *end, void *endp);

s32 sceDbcCreateSocket(Arg0 *arg0, void *arg1, void *arg2)
{
    RpcBuf *buf;
    s32 i;

    buf = &D_0060DA00;
    buf->w[0] = arg0->w[0];
    buf->arg1 = arg1;
    buf->arg2 = arg2;
    buf->w[1] = arg0->w[1];
    buf->w[2] = arg0->w[2];
    buf->w[3] = arg0->w[3];
    buf->w[4] = arg0->w[4];
    for (i = 0; i < 16; i++) {
        buf->name[i] = arg0->name[i];
    }
    if (sceSifCallRpc(D_0060D988, 0x80000901, 0, &D_0060DA00, 0x400, &D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529328);
        return 0;
    }
    return buf->result;
}
