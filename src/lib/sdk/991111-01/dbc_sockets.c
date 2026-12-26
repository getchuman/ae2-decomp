/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

extern s32 D_0060D988[];
extern s32 D_0060DA00[];

s32 sceSifCallRpc(void *, u32, u32, void *, s32, void *, s32, void *, void *);
s32 func_0036C5E0(const char *fmt, ...);

/* The error strings name each command. */
extern char D_00529348[];

s32 sceDbcDeleteSocket(s32 socket)
{
    D_0060DA00[0] = socket;
    if (sceSifCallRpc(D_0060D988, 0x80000902, 0, D_0060DA00, 0x400, D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529348);
        return 0;
    }
    return D_0060DA00[1];
}

extern char D_00529388[];

s32 sceDbcInitSocket(s32 socket)
{
    D_0060DA00[0] = socket;
    if (sceSifCallRpc(D_0060D988, 0x80000915, 0, D_0060DA00, 0x400, D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529388);
        return 0;
    }
    return D_0060DA00[1];
}

extern char D_005293A8[];

s32 sceDbcResetSocket(s32 socket)
{
    D_0060DA00[0] = socket;
    if (sceSifCallRpc(D_0060D988, 0x80000916, 0, D_0060DA00, 0x400, D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_005293A8);
        return 0;
    }
    return D_0060DA00[1];
}

extern char D_005293C8[];

s32 sceDbcGetDeviceStatus(s32 socket)
{
    D_0060DA00[0] = socket;
    if (sceSifCallRpc(D_0060D988, 0x80000917, 0, D_0060DA00, 0x400, D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_005293C8);
        return 0;
    }
    return D_0060DA00[1];
}
