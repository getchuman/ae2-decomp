/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

typedef struct {
    s32 a0;
    s32 a1;
    s32 size;
    u8 data[0x80];
    s32 ret;
} RpcBuf;

extern RpcBuf D_0060DA00;
extern u8 D_0060D988[];
extern u8 D_0060D9B0[];
extern char D_00529410[];
extern char D_00529430[];
extern s32 sceSifCheckStatRpc(void *);
extern s32 func_0036C5E0(const char *, ...);
extern s32 sceSifCallRpc(void *, u32, u32, void *, s32, void *, s32, void *, void *);

s32 sceDbcSendData(s32 socket, s32 command, s32 *size, const u8 *in)
{
    RpcBuf *b = &D_0060DA00;
    s32 i;
    s32 ret;

    b->a0 = socket;
    b->a1 = command;
    b->size = *size;
    for (i = 0; i < *size; i++)
        b->data[i] = in[i];
    if (sceSifCallRpc(D_0060D988, 0x80000919, 0, &D_0060DA00, 0x400, &D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529410);
        return 0;
    }
    ret = b->ret;
    if (ret >= 0) {
        *size = b->size;
        ret = b->ret;
    }
    return ret;
}

s32 sceDbcSendData2(s32 socket, s32 command, s32 *size, const u8 *in)
{
    RpcBuf *b = &D_0060DA00;
    s32 i;

    b->a0 = socket;
    b->a1 = command;
    b->size = *size;
    for (i = 0; i < *size; i++)
        b->data[i] = in[i];
    if (sceSifCheckStatRpc(D_0060D9B0) == 1)
        return 0;
    if (sceSifCallRpc(D_0060D9B0, 0x8000091B, 1, &D_0060DA00, 0x400, &D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529430);
        return 0;
    }
    return 1;
}
