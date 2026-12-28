/* Adapted from ae3-decomp for AE2's file RPC interface. */
#include "common.h"

typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

typedef struct {
    s32 sema;
    void *rbuf;
    s32 rsize;
    void *stat;
    u8 name[0x400];
} GetstatRpc;

extern GetstatRpc D_00616C80;
extern s32 D_004E4D38;
extern u8 D_00617F40[];
extern s32 D_006178C0[];

s32 _sceFsWaitS(s32);
void func_003A0798(void);
s32 sceFsInit(void);
s32 CreateSema(SemaParam *);
s32 DeleteSema(s32);
s32 WaitSema(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);

s32 sceGetstat(const u8 *name, void *stat) {
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;
    GetstatRpc *p = &D_00616C80;

    _sceFsWaitS(0xC);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    for (i = 0; i < 0x400; i++) {
        if ((p->name[i] = name[i]) == 0) {
            break;
        }
    }
    if (i == 0x400) {
        p->name[0x3FF] = 0;
        i = 0x3FF;
    }
    p->stat = stat;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    p->sema = sema;
    p->rbuf = &result;
    p->rsize = 4;
    if (sceSifCallRpc(D_00617F40, 0xC, 0, &D_00616C80, i + 0x11, D_006178C0, 4, 0, 0) < 0) {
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
