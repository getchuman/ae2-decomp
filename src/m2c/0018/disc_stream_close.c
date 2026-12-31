#include "common.h"
#include "m2c_macros.h"
#include "globals/D_00538170.h"
s32 sceCdStStop(void);
void SignalSema(s32);
void WaitSema(s32);
s32 sceClose(s32);
void sceSifFreeIopHeap(s32);

extern s32 D_0053445C;
extern s32 D_00536320;

s32 disc_stream_close(void) {
    s32 r;
    WaitSema(D_00536320);
    if (D_0053445C == 3) {
        D_0053445C = 0;
        if (D_00538170.unk80 == 0) {
            if (D_00538170.unk90 >= 0) {
                do {
                } while (sceCdStStop() == 0);
                D_00538170.unk90 = -1;
            }
            if (D_00538170.unk84 != 0) {
                sceSifFreeIopHeap(D_00538170.unk84);
                D_00538170.unk84 = 0;
            }
        } else if (D_00538170.unk90 >= 0) {
            sceClose(D_00538170.unk90);
            D_00538170.unk90 = -1;
        }
        r = 0;
    } else {
        r = -1;
    }
    SignalSema(D_00536320);
    return r;
}
