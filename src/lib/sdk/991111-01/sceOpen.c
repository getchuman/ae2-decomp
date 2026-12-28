/* Adapted from ae3-decomp for AE2's file RPC interface. */
#include "common.h"
typedef char *va_list;
#define va_start(ap, last) (ap = ((va_list)__builtin_next_arg(last) - (__builtin_args_info(2) < 8 ? (8 - __builtin_args_info(2)) * 8 : 0)))
#define va_arg(ap, t) (*(t *)((ap += 8) - 8))
#define va_end(ap)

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
    s32 flags;
    s32 mode;
    char name[0x400];
    s32 idx;
} OpenRpc;

extern OpenRpc D_00616C80;
extern s32 D_004E4D38;
extern s32 D_004E4D40;
extern Iob D_00617D40[];
extern u8 D_00617F40[];
extern s32 D_006178C0[];

Iob *new_iob(void);
s32 sceFsInit(void);
s32 _sceFsWaitS(s32);
void func_003A0798(void);
s32 _fs_version(void);
s32 CreateSema(SemaParam *);
s32 DeleteSema(s32);
s32 SignalSema(s32);
s32 WaitSema(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);

s32 sceOpen(const char *name, s32 flags, ...) {
    OpenRpc *rd = &D_00616C80;
    Iob *iob;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ret;
    s32 idx;
    s32 i;
    s32 mode;
    va_list ap;

    va_start(ap, flags);
    _sceFsWaitS(0);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    if (_fs_version() != 0) {
        func_003A0798();
        return 0xFFFEFFFC;
    }
    iob = new_iob();
    if (iob == NULL) {
        func_003A0798();
        return -19;
    }
    mode = va_arg(ap, s32);
    for (i = 0; i < 0x400; i++) {
        if ((rd->name[i] = name[i]) == 0) {
            break;
        }
    }
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    idx = iob - D_00617D40;
    rd->flags = flags & 0x6FFFFFFF;
    rd->mode = mode;
    sp.max_count = 1;
    rd->idx = idx;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->rbuf = &result;
    rd->sema = sema;
    rd->rsize = 4;
    if (sceSifCallRpc(D_00617F40, 0, 0, &D_00616C80, 0x418, D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ret = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ret == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    if (result < 0) {
        WaitSema(D_004E4D40);
        iob->mode = 0;
        SignalSema(D_004E4D40);
        return result;
    }
    ret = idx;
    WaitSema(D_004E4D40);
    iob->fd = result;
    iob->mode |= flags;
    SignalSema(D_004E4D40);
    return ret;
}
