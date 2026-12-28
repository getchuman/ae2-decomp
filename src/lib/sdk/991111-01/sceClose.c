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
    s32 fd;
    s32 mode;
    s32 pad[2];
} Iob;

typedef struct {
    s32 sema;
    void *rbuf;
    s32 rsize;
    s32 fd;
    s32 idx;
} CloseRpc;

extern CloseRpc D_00616C80;
extern s32 D_004E4D38;
extern Iob D_00617D40[];
extern u8 D_00617F40[];
extern s32 D_006178C0[];

Iob *get_iob(s32 fd);
s32 _sceFsWaitS(s32);
void func_003A0798(void);
s32 CreateSema(SemaParam *);
s32 DeleteSema(s32);
s32 WaitSema(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);

s32 sceClose(s32 fd) {
    CloseRpc *rd = &D_00616C80;
    Iob *iob;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;

    iob = get_iob(fd);
    _sceFsWaitS(1);
    if (!D_004E4D38) {
        func_003A0798();
        return -1;
    }
    if (iob == NULL || iob->mode == 0) {
        func_003A0798();
        return -9;
    }
    rd->fd = iob->fd;
    rd->idx = iob - D_00617D40;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->sema = sema;
    rd->rbuf = &result;
    rd->rsize = 4;
    if (sceSifCallRpc(D_00617F40, 1, 0, rd, 0x14, D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    iob->mode = 0;
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    if (result < 0) {
        return result;
    }
    return 0;
}
