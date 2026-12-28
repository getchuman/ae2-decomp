/* Derived from the getstat RPC in ae3-decomp. Command 13 submits a stat block and field mask. */
#include "common.h"

typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

/* A 64-byte stat block follows the mask in the request. */
typedef struct { u32 words[16]; } FileStat;

typedef struct {
    s32 sema;
    void *rbuf;
    s32 rsize;
    s32 mask;
    FileStat stat;
    u8 name[0x400];
} ChstatRpc;

extern ChstatRpc D_00616C80;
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

void sceSifWriteBackDCache(void *, s32);

s32 sceChstat(const u8 *name, const FileStat *stat, s32 mask) {
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;
    ChstatRpc *p = &D_00616C80;

    _sceFsWaitS(0xD);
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
    p->stat = *stat;
    p->mask = mask;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    p->sema = sema;
    p->rbuf = &result;
    p->rsize = 4;
    sceSifWriteBackDCache(&D_00616C80, sizeof(*p));
    if (sceSifCallRpc(D_00617F40, 0xD, 0, &D_00616C80, i + 0x51, D_006178C0, 4, 0, 0) < 0) {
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
