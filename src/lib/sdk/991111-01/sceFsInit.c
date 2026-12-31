/* Adapted from ae3-decomp for AE2's file RPC interface. */
#include "common.h"

typedef struct {
    u32 data[9];
    void *serve;
} ClientData;

typedef struct {
    s32 pad;
    s32 used;
    s32 pad2[2];
} FsIob;

extern s32 sceSifInitRpc(s32);
extern s32 DIntr(void);
extern s32 EIntr(void);
extern void *sceSifAddCmdHandler(u32, void *, void *);
extern s32 sceSifBindRpc(ClientData *, u32, s32);
extern s32 _sceFsIobSemaMK(void);
extern s32 WaitSema(s32);
extern s32 SignalSema(s32);
extern s32 sceSifCallRpc(ClientData *, s32, s32, void *, s32, void *, s32, void *, void *);
extern void _sceFs_Rcv_Intr(void);
extern void func_003A0838(void);

extern ClientData D_00617F40;
typedef struct {
    s32 a;
    void *b;
} Poff;
extern Poff D_00617FC0;
extern u8 D_00617F80[];
extern FsIob D_00617D40[32];
extern s32 D_004E4D40;
extern void *D_00616C40[1];
extern u8 D_00617900[];
extern u8 D_006178C0[];
extern u8 D_00617F68[4];
extern s32 D_004E4D38;

s32 sceFsInit(void) {
    Poff *q;
    FsIob *p;
    s32 i;

    q = &D_00617FC0;
    sceSifInitRpc(0);
    q->a = 0;
    q->b = 0;
    DIntr();
    sceSifAddCmdHandler(0x80000011, _sceFs_Rcv_Intr, D_00617F80);
    sceSifAddCmdHandler(0x80000013, func_003A0838, q);
    EIntr();
    while (1) {
        if (sceSifBindRpc(&D_00617F40, 0x80000001, 0) < 0) {
            return -1;
        }
        if (D_00617F40.serve != 0) {
            break;
        }
        i = 0x100000;
        while (--i != -1) {
        }
    }
    _sceFsIobSemaMK();
    WaitSema(D_004E4D40);
    for (p = D_00617D40; p < D_00617D40 + 32; p++) {
        p->used = 0;
    }
    SignalSema(D_004E4D40);
    D_00616C40[0] = D_00617900;
    if (sceSifCallRpc(&D_00617F40, 0xFF, 0, D_00616C40, 4, D_006178C0, 4, 0, 0) < 0) {
        return 0xFFFEFFFF;
    }
    memcpy(D_00617F68, (void *)((u32)D_006178C0 | 0x20000000), 4);
    D_004E4D38 = 1;
    return 0;
}
