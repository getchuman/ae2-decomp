#include "common.h"

s32 func_0036EF48(void);
s32 SignalSema(s32);
s32 WaitSema(s32);
extern s32 D_0053445C;
extern s32 D_00536320;
extern s32 D_00538170[];

s32 func_00189910(void) {
    s32 bytes = 0;

    WaitSema(D_00536320);
    if (D_0053445C == 3) {
        if (D_00538170[32] == 0)
            bytes = func_0036EF48() << 11;
        else
            bytes = D_00538170[34];
    }
    SignalSema(D_00536320);
    return bytes;
}
