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
extern char D_00529450[];
extern s32 func_0036C5E0(const char *, ...);
extern s32 sceSifCallRpc(void *, u32, u32, void *, s32, void *, s32, void *, void *);

s32 sceDbcReceiveData(s32 arg0, s32 arg1, s32 *size, u8 *out)
{
    RpcBuf *b;
    s32 ret;
    s32 i;

    b = &D_0060DA00;
    b->a0 = arg0;
    b->a1 = arg1;
    b->size = *size;
    if (sceSifCallRpc(D_0060D988, 0x8000091A, 0, b, 0x400, b, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529450);
        return 0;
    }
    ret = b->ret;
    if (ret >= 0) {
        *size = b->size;
        for (i = 0; i < b->size; i++) {
            out[i] = b->data[i];
        }
    }
    return b->ret;
}
