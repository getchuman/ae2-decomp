#include "common.h"

typedef struct {
    s32 unk0;
    s32 mode;
    s32 unk8;
    s32 unkC;
} Iob;

extern s32 D_004E4D40;
extern Iob D_00617D40[32];

s32 _sceFsIobSemaMK(void);
s32 WaitSema(s32);
s32 SignalSema(s32);

Iob *new_iob(void)
{
    Iob *p;

    _sceFsIobSemaMK();
    WaitSema(D_004E4D40);
    for (p = D_00617D40; p < &D_00617D40[32]; p++) {
        if (p->mode == 0) {
            p->mode = 0x10000000;
            SignalSema(D_004E4D40);
            return p;
        }
    }
    SignalSema(D_004E4D40);
    return 0;
}
