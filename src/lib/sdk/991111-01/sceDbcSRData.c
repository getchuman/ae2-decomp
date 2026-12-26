/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

typedef struct {
    s32 a0;
    s32 a1;
    s32 sent, size;
    u8 input[0x80];
    u8 data[0x80];
    s32 ret;
} RpcBuf;

extern RpcBuf D_0060DA00;
extern u8 D_0060D988[];
extern char D_005293F0[];
extern s32 func_0036C5E0(const char *, ...);
extern s32 sceSifCallRpc(void *, u32, u32, void *, s32, void *, s32, void *, void *);

s32 sceDbcSRData(s32 arg0, s32 arg1, s32 *sent, const u8 *in, s32 *size, u8 *out)
{
    RpcBuf *b;
    s32 ret;
    s32 i;

    b = &D_0060DA00;
    b->a0 = arg0;
    b->a1 = arg1;
    b->sent = *sent;
    b->size = *size;
    for (i = 0; i < *sent; i++)
        b->input[i] = in[i];
    if (sceSifCallRpc(D_0060D988, 0x80000918, 0, &D_0060DA00, 0x400, &D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_005293F0);
        return 0;
    }
    ret = b->ret;
    if (ret >= 0) {
        *sent = b->sent;
        *size = b->size;
        for (i = 0; i < b->size; i++) {
            out[i] = b->data[i];
        }
    }
    return b->ret;
}
