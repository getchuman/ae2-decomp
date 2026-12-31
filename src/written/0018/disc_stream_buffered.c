#include "common.h"

s32 sceCdStStat(void);
s32 SignalSema(s32);
s32 WaitSema(s32);
extern s32 D_0053445C;
extern s32 D_00536320;
extern s32 D_00538170[];

s32 disc_stream_buffered(void) {
    s32 bytes = 0;

    WaitSema(D_00536320);
    if (D_0053445C == 3) {
        if (D_00538170[32] == 0)
            bytes = sceCdStStat() << 11;
        else
            bytes = D_00538170[34];
    }
    SignalSema(D_00536320);
    return bytes;
}
